/*
 * runtime/vaudio.c - Native VAudio002 implementation backed by dr_mp3.
 *
 * Implements IVAudio and IAudioStream interfaces for Left 4 Dead 2 native ARM64 port.
 * Allows the engine to decode and play MP3 background music streams natively.
 */

#include "rt.h"
#include "hcom.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DR_MP3_IMPLEMENTATION
#define DR_MP3_NO_STDIO
#include "third_party/dr_mp3.h"

typedef struct {
    drmp3 mp3;
    uint8_t *data;
    size_t size;
    int channels;
    int sample_rate;
} HostMP3Stream;

static HComClass g_vaudio_class;
static HComClass g_stream_class;
static uint32_t g_vaudio_instance = 0;

/* ---- IAudioStream methods (__thiscall) ---- */

static void stream_dtor(CPU *c) {
    uint32_t this_ptr = c->r[1];
    HostMP3Stream *host = (HostMP3Stream *)hcom_host(this_ptr);
    if (host) {
        drmp3_uninit(&host->mp3);
        if (host->data) free(host->data);
        free(host);
    }
    hcom_release(this_ptr, NULL);
    RET(0, 1);
}

static void stream_Decode(CPU *c) {
    uint32_t this_ptr = c->r[1];
    uint32_t pDest = ARG(0);
    uint32_t maxBytes = ARG(1);

    HostMP3Stream *host = (HostMP3Stream *)hcom_host(this_ptr);
    if (!host || !pDest || maxBytes == 0) {
        RET(0, 2);
    }

    int bytes_per_frame = host->channels * (int)sizeof(drmp3_int16);
    if (bytes_per_frame <= 0) bytes_per_frame = 4;
    drmp3_uint64 frames_to_read = maxBytes / bytes_per_frame;
    if (frames_to_read == 0) {
        RET(0, 2);
    }

    drmp3_uint64 frames_read = drmp3_read_pcm_frames_s16(&host->mp3, frames_to_read, (drmp3_int16 *)(MEM + pDest));
    uint32_t bytes_read = (uint32_t)(frames_read * bytes_per_frame);

    static uint32_t s_decode_count = 0;
    if ((++s_decode_count % 100) == 1) {
        LOG("vaudio: stream_Decode read %u bytes (frames=%llu)", bytes_read, (unsigned long long)frames_read);
    }

    RET(bytes_read, 2);
}

static void stream_GetOutputRate(CPU *c) {
    uint32_t this_ptr = c->r[1];
    HostMP3Stream *host = (HostMP3Stream *)hcom_host(this_ptr);
    uint32_t rate = (host && host->sample_rate) ? (uint32_t)host->sample_rate : 44100;
    LOG("vaudio: stream_GetOutputRate -> %u", rate);
    RET(rate, 0);
}

static void stream_GetOutputChannels(CPU *c) {
    uint32_t this_ptr = c->r[1];
    HostMP3Stream *host = (HostMP3Stream *)hcom_host(this_ptr);
    uint32_t ch = (host && host->channels) ? (uint32_t)host->channels : 2;
    LOG("vaudio: stream_GetOutputChannels -> %u", ch);
    RET(ch, 0);
}

static void stream_GetOutputBits(CPU *c) {
    RET(16, 0);
}

static void stream_GetPosition(CPU *c) {
    uint32_t this_ptr = c->r[1];
    HostMP3Stream *host = (HostMP3Stream *)hcom_host(this_ptr);
    uint32_t pos = host ? (uint32_t)host->mp3.currentPCMFrame : 0;
    RET(pos, 0);
}

static void stream_Seek(CPU *c) {
    uint32_t this_ptr = c->r[1];
    uint32_t sample = ARG(0);
    HostMP3Stream *host = (HostMP3Stream *)hcom_host(this_ptr);
    if (host) {
        drmp3_seek_to_pcm_frame(&host->mp3, (drmp3_uint64)sample);
    }
    RET(0, 1);
}

static const ShimFn k_stream_vtable[] = {
    stream_dtor,               /* [0] (0x00) ~IAudioStream(int flags) */
    stream_Decode,             /* [1] (0x04) Decode(void *pDest, int maxDestBytes) */
    stream_GetOutputBits,      /* [2] (0x08) GetOutputBits() */
    stream_GetOutputRate,      /* [3] (0x0C) GetOutputRate() */
    stream_GetOutputChannels,  /* [4] (0x10) GetOutputChannels() */
    stream_GetPosition,        /* [5] (0x14) GetPosition() */
    stream_Seek                /* [6] (0x18) SetPosition(int sample) */
};

/* ---- IVAudio methods (__thiscall) ---- */

static void vaudio_dtor(CPU *c) {
    RET(0, 1);
}

static void vaudio_CreateMP3Stream(CPU *c) {
    uint32_t pEvent = ARG(0);
    LOG("vaudio: CreateMP3Stream called (pEvent=0x%08X)", pEvent);
    if (!pEvent) {
        RET(0, 1);
    }

    uint32_t vtbl = M32(pEvent);
    uint32_t fn_read = M32(vtbl);
    if (!fn_read) {
        LOG("vaudio: CreateMP3Stream pEvent has invalid vtable/read function!");
        RET(0, 1);
    }

    uint32_t temp_buf = gmalloc(65536);
    size_t cap = 256 * 1024;
    size_t size = 0;
    uint8_t *data = (uint8_t *)malloc(cap);
    int offset = 0;

    while (1) {
        c->r[1] = pEvent;
        uint32_t args[3] = { temp_buf, 65536, (uint32_t)offset };
        uint32_t n = rt_invoke(c, fn_read, 3, args);
        if (n == 0 || (int)n <= 0) break;
        if (size + n > cap) {
            cap = (size + n) * 2;
            data = (uint8_t *)realloc(data, cap);
        }
        memcpy(data + size, MEM + temp_buf, n);
        size += n;
        offset += (int)n;
    }
    gfree(temp_buf);

    LOG("vaudio: CreateMP3Stream loaded %zu bytes from pEvent", size);
    if (size == 0) {
        free(data);
        RET(0, 1);
    }

    HostMP3Stream *host = (HostMP3Stream *)calloc(1, sizeof(HostMP3Stream));
    if (!host) {
        free(data);
        RET(0, 1);
    }
    host->data = data;
    host->size = size;

    if (!drmp3_init_memory(&host->mp3, host->data, host->size, NULL)) {
        LOG("vaudio: drmp3_init_memory failed on %zu bytes!", size);
        free(host->data);
        free(host);
        RET(0, 1);
    }

    host->channels = host->mp3.channels;
    host->sample_rate = host->mp3.sampleRate;
    LOG("vaudio: MP3 stream ready: %d Hz, %d ch, %llu frames",
        host->sample_rate, host->channels, (unsigned long long)drmp3_get_pcm_frame_count(&host->mp3));

    uint32_t stream_obj = hcom_new(&g_stream_class, host);
    RET(stream_obj, 1);
}

static void vaudio_DestroyMP3Stream(CPU *c) {
    uint32_t pStream = ARG(0);
    if (pStream) {
        HostMP3Stream *host = (HostMP3Stream *)hcom_host(pStream);
        if (host) {
            drmp3_uninit(&host->mp3);
            if (host->data) free(host->data);
            free(host);
        }
        hcom_release(pStream, NULL);
    }
    RET(0, 1);
}

static void vaudio_Init(CPU *c) {
    RET(1, 0);
}

static void vaudio_Shutdown(CPU *c) {
    RET(0, 1);
}

static const ShimFn k_vaudio_vtable[] = {
    vaudio_dtor,               /* [0] ~IVAudio() */
    vaudio_CreateMP3Stream,    /* [1] CreateMP3Stream(IAudioStreamEvent *pEvent) */
    vaudio_DestroyMP3Stream,   /* [2] DestroyMP3Stream(IAudioStream *pStream) */
    vaudio_Init,               /* [3] CreateMilesAudioEngine() */
    vaudio_Shutdown            /* [4] DestroyMilesAudioEngine(HMILES) */
};

/* ---- IVoiceCodec (vaudio_speex) ---- */
static HComClass g_codec_class;

static void codec_dtor(CPU *c) {
    uint32_t self = c->r[1];
    hcom_release(self, NULL);
    RET(0, 1);
}

static void codec_Init(CPU *c) {
    int quality = (int)ARG(0);
    LOG("vaudio: IVoiceCodec::Init(quality=%d)", quality);
    RET(1, 1);
}

static void codec_Release(CPU *c) {
    uint32_t self = c->r[1];
    hcom_release(self, NULL);
    RET(0, 0);
}

static void codec_Compress(CPU *c) {
    uint32_t pUncomp = ARG(0);
    int nSamples = (int)ARG(1);
    uint32_t pComp = ARG(2);
    int maxBytes = (int)ARG(3);
    /* ARG(4) = bFinal */
    if (!pUncomp || !pComp || nSamples <= 0 || maxBytes <= 0) {
        RET(0, 5);
    }
    int count = nSamples < maxBytes ? nSamples : maxBytes;
    const int16_t *src = (const int16_t *)(MEM + pUncomp);
    int8_t *dst = (int8_t *)(MEM + pComp);
    for (int i = 0; i < count; i++) {
        dst[i] = (int8_t)(src[i] >> 8);
    }
    RET((uint32_t)count, 5);
}

static void codec_Decompress(CPU *c) {
    uint32_t pComp = ARG(0);
    int compBytes = (int)ARG(1);
    uint32_t pUncomp = ARG(2);
    int maxUncompBytes = (int)ARG(3);
    if (!pComp || !pUncomp || compBytes <= 0 || maxUncompBytes < 2) {
        RET(0, 4);
    }
    int maxSamples = maxUncompBytes / 2;
    int count = compBytes < maxSamples ? compBytes : maxSamples;
    const int8_t *src = (const int8_t *)(MEM + pComp);
    int16_t *dst = (int16_t *)(MEM + pUncomp);
    for (int i = 0; i < count; i++) {
        dst[i] = (int16_t)((int)src[i] << 8);
    }
    RET((uint32_t)count, 4);
}

static void codec_ResetState(CPU *c) {
    RET(1, 0);
}

static const ShimFn k_codec_vtable[] = {
    codec_dtor,       /* [0] ~IVoiceCodec() */
    codec_Init,       /* [1] Init(int quality) */
    codec_Release,    /* [2] Release() */
    codec_Compress,   /* [3] Compress(const char*, int, char*, int, bool) */
    codec_Decompress, /* [4] Decompress(const char*, int, char*, int) */
    codec_ResetState  /* [5] ResetState() */
};

/* Exported CreateInterface for vaudio_miles.dll / vaudio_speex.dll (__cdecl) */
SHIM(vaudio_CreateInterface) {
    const char *ver = GSTR(ARG(0));
    uint32_t pRet = ARG(1);
    LOG("vaudio: CreateInterface('%s')", ver ? ver : "null");
    if (ver && !strcmp(ver, "VAudio002")) {
        if (pRet) M32(pRet) = 0; /* IFACE_OK */
        RETC(g_vaudio_instance);
    }
    if (ver && (!strcasecmp(ver, "vaudio_speex") || !strncasecmp(ver, "vaudio_", 7) || !strcasecmp(ver, "IVoiceCodec"))) {
        uint32_t codec = hcom_new(&g_codec_class, (void *)1);
        if (pRet) M32(pRet) = codec ? 0 : 1;
        RETC(codec);
    }
    if (pRet) M32(pRet) = 1; /* IFACE_FAILED */
    RETC(0);
}

static const ShimDef k_vaudio_shims[] = {
    {"vaudio_miles.dll", "CreateInterface", shim_vaudio_CreateInterface},
    {"vaudio_speex.dll", "CreateInterface", shim_vaudio_CreateInterface},
    {NULL, NULL, NULL}
};

void vaudio_init(void) {
    hcom_class_init(&g_vaudio_class, "IVAudio", k_vaudio_vtable, 5);
    hcom_class_init(&g_stream_class, "IAudioStream", k_stream_vtable, 7);
    hcom_class_init(&g_codec_class, "IVoiceCodec", k_codec_vtable, 6);
    g_vaudio_instance = hcom_new(&g_vaudio_class, (void *)1);
    rt_register_shims(k_vaudio_shims);
    LOG("vaudio: Native VAudio002 & vaudio_speex registered (instance=0x%08X)", g_vaudio_instance);
}
