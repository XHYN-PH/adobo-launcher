/*
 * runtime/dsound.c - DirectSound Emulation backed by SDL3 audio streams.
 */
#include "rt.h"
#include "hcom.h"
#include <SDL3/SDL.h>
#include <string.h>
#include <pthread.h>

#define DS_OK 0
#define DS_NO_VIRTUALIZATION 0x0878000a

void *g_hcom_slots[HCOM_MAX];

typedef struct {
    int is_primary;
    uint32_t buffer_size;
    uint32_t ring_guest_addr;
    uint8_t *ring_host_ptr;
    uint32_t play_cursor;
    int sample_rate;
    int channels;
    int bits_per_sample;
    int playing;
} DSoundBufferHost;

static SDL_AudioDeviceID g_audio_dev = 0;
static SDL_AudioStream *g_audio_stream;
static DSoundBufferHost *g_sec_buf = NULL;
static pthread_mutex_t g_audio_lock = PTHREAD_MUTEX_INITIALIZER;
static uint64_t g_audio_bytes, g_audio_nonzero;
static uint32_t g_audio_peak;

void rt_audio_snapshot(uint64_t *bytes, uint64_t *nonzero, uint32_t *peak) {
    pthread_mutex_lock(&g_audio_lock);
    *bytes = g_audio_bytes;
    *nonzero = g_audio_nonzero;
    *peak = g_audio_peak;
    g_audio_peak = 0;
    pthread_mutex_unlock(&g_audio_lock);
}

static void sdl_audio_callback(void *userdata, Uint8 *stream, int len) {
    (void)userdata;
    pthread_mutex_lock(&g_audio_lock);
    if (!g_sec_buf || !g_sec_buf->playing || !g_sec_buf->ring_host_ptr || g_sec_buf->buffer_size == 0) {
        memset(stream, 0, (size_t)len);
        pthread_mutex_unlock(&g_audio_lock);
        return;
    }

    uint32_t bsize = g_sec_buf->buffer_size;
    uint32_t cur = g_sec_buf->play_cursor;
    int remaining = len;
    Uint8 *out = stream;

    while (remaining > 0) {
        int chunk = remaining;
        if ((uint32_t)(cur + chunk) > bsize) {
            chunk = (int)(bsize - cur);
        }
        memcpy(out, g_sec_buf->ring_host_ptr + cur, (size_t)chunk);
        memset(g_sec_buf->ring_host_ptr + cur, 0, (size_t)chunk);
        out += chunk;
        remaining -= chunk;
        cur = (cur + chunk) % bsize;
    }

    g_sec_buf->play_cursor = cur;
    g_audio_bytes += (unsigned)len;
    const int16_t *samples = (const int16_t *)stream;
    for (int i = 0; i < len / 2; i++) {
        int amplitude = samples[i] < 0 ? -(int)samples[i] : samples[i];
        if (amplitude) g_audio_nonzero++;
        if ((uint32_t)amplitude > g_audio_peak) g_audio_peak = amplitude;
    }
    pthread_mutex_unlock(&g_audio_lock);
}

static void sdl_stream_callback(void *userdata, SDL_AudioStream *stream, int additional, int total) {
    (void)total;
    Uint8 pcm[8192];
    while (additional > 0) {
        int count = additional < sizeof(pcm) ? additional : sizeof(pcm);
        sdl_audio_callback(userdata, pcm, count);
        if (!SDL_PutAudioStreamData(stream, pcm, count)) break;
        additional -= count;
    }
}

static void ensure_sdl_audio(int rate, int channels) {
    if (g_audio_dev) return;

    SDL_AudioSpec want;
    memset(&want, 0, sizeof(want));
    want.freq = rate ? rate : 44100;
    want.format = SDL_AUDIO_S16LE;
    want.channels = channels ? channels : 2;

    g_audio_stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &want, sdl_stream_callback, NULL);
    if (!g_audio_stream) {
        LOG("dsound: SDL_OpenAudioDeviceStream failed: %s", SDL_GetError());
    } else {
        g_audio_dev = SDL_GetAudioStreamDevice(g_audio_stream);
        SDL_ResumeAudioStreamDevice(g_audio_stream);
        LOG("dsound: SDL3 stream opened dev %u: freq=%d channels=%d", g_audio_dev, want.freq, want.channels);
    }
}

/* ---- IDirectSoundBuffer Implementation ---- */
static HComClass g_dsbuf_class;

static void dsbuf_QueryInterface(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t ppv = ARG(2);
    if (ppv) {
        M32(ppv) = self;
        hcom_addref(self);
        RET(DS_OK, 3);
    }
    RET(E_FAIL_, 3);
}

static void dsbuf_AddRef(CPU *c) {
    uint32_t self = ARG(0);
    RET(hcom_addref(self), 1);
}

static void dsbuf_Release(CPU *c) {
    uint32_t self = ARG(0);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    uint32_t left = 0;
    if (hcom_release(self, &left)) {
        if (host) {
            pthread_mutex_lock(&g_audio_lock);
            if (g_sec_buf == host) g_sec_buf = NULL;
            pthread_mutex_unlock(&g_audio_lock);
            if (host->ring_guest_addr) gfree(host->ring_guest_addr);
            free(host);
        }
    }
    RET(left, 1);
}

static void dsbuf_GetCaps(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t pCaps = ARG(1);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (pCaps && host) {
        M32(pCaps + 4) = 0x00000008; /* DSBCAPS_CTRLVOLUME */
        M32(pCaps + 8) = host->buffer_size;
    }
    RET(DS_OK, 2);
}

static void dsbuf_GetCurrentPosition(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t pPlay = ARG(1);
    uint32_t pWrite = ARG(2);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (host && host->buffer_size > 0) {
        pthread_mutex_lock(&g_audio_lock);
        uint32_t play = host->play_cursor;
        /* Safe write cursor 2048 bytes ahead of play cursor */
        uint32_t write = (play + 2048) % host->buffer_size;
        pthread_mutex_unlock(&g_audio_lock);
        if (pPlay) M32(pPlay) = play;
        if (pWrite) M32(pWrite) = write;
    } else {
        if (pPlay) M32(pPlay) = 0;
        if (pWrite) M32(pWrite) = 0;
    }
    RET(DS_OK, 3);
}

static void dsbuf_GetFormat(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t pFmt = ARG(1);
    uint32_t pWritten = ARG(3);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (pFmt && host) {
        M16(pFmt + 0) = 1; /* WAVE_FORMAT_PCM */
        M16(pFmt + 2) = (uint16_t)host->channels;
        M32(pFmt + 4) = (uint32_t)host->sample_rate;
        M32(pFmt + 8) = (uint32_t)(host->sample_rate * host->channels * (host->bits_per_sample / 8));
        M16(pFmt + 12) = (uint16_t)(host->channels * (host->bits_per_sample / 8));
        M16(pFmt + 14) = (uint16_t)host->bits_per_sample;
        M16(pFmt + 16) = 0;
        if (pWritten) M32(pWritten) = 18;
    }
    RET(DS_OK, 4);
}

static void dsbuf_GetVolume(CPU *c) {
    uint32_t pVol = ARG(1);
    if (pVol) M32(pVol) = 0; /* 0 dB */
    RET(DS_OK, 2);
}

static void dsbuf_GetPan(CPU *c) {
    uint32_t pPan = ARG(1);
    if (pPan) M32(pPan) = 0; /* Center */
    RET(DS_OK, 2);
}

static void dsbuf_GetFrequency(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t pFreq = ARG(1);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (pFreq && host) M32(pFreq) = (uint32_t)host->sample_rate;
    RET(DS_OK, 2);
}

static void dsbuf_GetStatus(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t pStatus = ARG(1);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (pStatus) {
        M32(pStatus) = (host && host->playing) ? 0x00000005 : 0; /* DSBSTATUS_PLAYING | DSBSTATUS_LOOPING */
    }
    RET(DS_OK, 2);
}

static void dsbuf_Initialize(CPU *c) {
    RET(DS_OK, 3);
}

static void dsbuf_Lock(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t dwOffset = ARG(1);
    uint32_t dwBytes = ARG(2);
    uint32_t ppv1 = ARG(3);
    uint32_t pdw1 = ARG(4);
    uint32_t ppv2 = ARG(5);
    uint32_t pdw2 = ARG(6);
    uint32_t dwFlags = ARG(7);

    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (!host || !host->ring_guest_addr || host->buffer_size == 0) {
        RET(E_FAIL_, 8);
    }

    if (dwFlags & 0x00000002 /* DSBLOCK_ENTIREBUFFER */) {
        dwOffset = 0;
        dwBytes = host->buffer_size;
    } else if (dwFlags & 0x00000001 /* DSBLOCK_FROMWRITECURSOR */) {
        dwOffset = (host->play_cursor + 2048) % host->buffer_size;
    }

    dwOffset = dwOffset % host->buffer_size;
    if (dwBytes > host->buffer_size) dwBytes = host->buffer_size;

    if (dwOffset + dwBytes <= host->buffer_size) {
        if (ppv1) M32(ppv1) = host->ring_guest_addr + dwOffset;
        if (pdw1) M32(pdw1) = dwBytes;
        if (ppv2) M32(ppv2) = 0;
        if (pdw2) M32(pdw2) = 0;
    } else {
        uint32_t first = host->buffer_size - dwOffset;
        uint32_t second = dwBytes - first;
        if (ppv1) M32(ppv1) = host->ring_guest_addr + dwOffset;
        if (pdw1) M32(pdw1) = first;
        if (ppv2) M32(ppv2) = host->ring_guest_addr;
        if (pdw2) M32(pdw2) = second;
    }

    RET(DS_OK, 8);
}

static void dsbuf_Play(CPU *c) {
    uint32_t self = ARG(0);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (host) {
        pthread_mutex_lock(&g_audio_lock);
        host->playing = 1;
        pthread_mutex_unlock(&g_audio_lock);
        if (g_audio_stream) SDL_ResumeAudioStreamDevice(g_audio_stream);
        LOG("dsound: buffer Play started");
    }
    RET(DS_OK, 4);
}

static void dsbuf_SetCurrentPosition(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t dwPos = ARG(1);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (host && host->buffer_size > 0) {
        pthread_mutex_lock(&g_audio_lock);
        host->play_cursor = dwPos % host->buffer_size;
        pthread_mutex_unlock(&g_audio_lock);
    }
    RET(DS_OK, 2);
}

static void dsbuf_SetFormat(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t pcfx = ARG(1);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (host && pcfx) {
        host->channels = (int)M16(pcfx + 2);
        host->sample_rate = (int)M32(pcfx + 4);
        host->bits_per_sample = (int)M16(pcfx + 14);
        LOG("dsound: buffer SetFormat rate=%d ch=%d bits=%d",
            host->sample_rate, host->channels, host->bits_per_sample);
        ensure_sdl_audio(host->sample_rate, host->channels);
    }
    RET(DS_OK, 2);
}

static void dsbuf_SetVolume(CPU *c) {
    RET(DS_OK, 2);
}

static void dsbuf_SetPan(CPU *c) {
    RET(DS_OK, 2);
}

static void dsbuf_SetFrequency(CPU *c) {
    RET(DS_OK, 2);
}

static void dsbuf_Stop(CPU *c) {
    uint32_t self = ARG(0);
    DSoundBufferHost *host = (DSoundBufferHost *)hcom_host(self);
    if (host) {
        pthread_mutex_lock(&g_audio_lock);
        host->playing = 0;
        pthread_mutex_unlock(&g_audio_lock);
        LOG("dsound: buffer Stop");
    }
    RET(DS_OK, 1);
}

static void dsbuf_Unlock(CPU *c) {
    RET(DS_OK, 5);
}

static void dsbuf_Restore(CPU *c) {
    RET(DS_OK, 1);
}

static const ShimFn k_dsbuf_vtable[] = {
    dsbuf_QueryInterface,       /* 0 */
    dsbuf_AddRef,               /* 1 */
    dsbuf_Release,              /* 2 */
    dsbuf_GetCaps,              /* 3 */
    dsbuf_GetCurrentPosition,   /* 4 */
    dsbuf_GetFormat,            /* 5 */
    dsbuf_GetVolume,            /* 6 */
    dsbuf_GetPan,               /* 7 */
    dsbuf_GetFrequency,         /* 8 */
    dsbuf_GetStatus,            /* 9 */
    dsbuf_Initialize,           /* 10 */
    dsbuf_Lock,                 /* 11 */
    dsbuf_Play,                 /* 12 */
    dsbuf_SetCurrentPosition,   /* 13 */
    dsbuf_SetFormat,            /* 14 */
    dsbuf_SetVolume,            /* 15 */
    dsbuf_SetPan,               /* 16 */
    dsbuf_SetFrequency,         /* 17 */
    dsbuf_Stop,                 /* 18 */
    dsbuf_Unlock,               /* 19 */
    dsbuf_Restore               /* 20 */
};

/* ---- IDirectSound Implementation ---- */
static HComClass g_dsound_class;

static void ds_QueryInterface(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t ppv = ARG(2);
    if (ppv) {
        M32(ppv) = self;
        hcom_addref(self);
        RET(DS_OK, 3);
    }
    RET(E_FAIL_, 3);
}

static void ds_AddRef(CPU *c) {
    uint32_t self = ARG(0);
    RET(hcom_addref(self), 1);
}

static void ds_Release(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t left = 0;
    hcom_release(self, &left);
    RET(left, 1);
}

static void ds_CreateSoundBuffer(CPU *c) {
    uint32_t pDesc = ARG(1);
    uint32_t ppDSBuffer = ARG(2);

    if (!pDesc || !ppDSBuffer) {
        RET(E_FAIL_, 4);
    }

    uint32_t dwFlags = M32(pDesc + 4);
    uint32_t dwBufferBytes = M32(pDesc + 8);
    uint32_t lpwfxFormat = M32(pDesc + 16);

    DSoundBufferHost *host = (DSoundBufferHost *)calloc(1, sizeof(*host));
    if (!host) {
        RET(E_FAIL_, 4);
    }

    if (dwFlags & 0x00000001 /* DSBCAPS_PRIMARYBUFFER */) {
        host->is_primary = 1;
        host->sample_rate = 44100;
        host->channels = 2;
        host->bits_per_sample = 16;
        host->buffer_size = 0;
        LOG("dsound: CreateSoundBuffer PRIMARY");
    } else {
        host->is_primary = 0;
        if (lpwfxFormat) {
            host->channels = (int)M16(lpwfxFormat + 2);
            host->sample_rate = (int)M32(lpwfxFormat + 4);
            host->bits_per_sample = (int)M16(lpwfxFormat + 14);
        } else {
            host->channels = 2;
            host->sample_rate = 44100;
            host->bits_per_sample = 16;
        }

        if (dwBufferBytes == 0) dwBufferBytes = 65536;
        host->buffer_size = dwBufferBytes;
        host->ring_guest_addr = gmalloc(dwBufferBytes);
        host->ring_host_ptr = (uint8_t *)GPTR(host->ring_guest_addr);
        memset(host->ring_host_ptr, 0, dwBufferBytes);

        ensure_sdl_audio(host->sample_rate, host->channels);

        pthread_mutex_lock(&g_audio_lock);
        g_sec_buf = host;
        host->playing = 1;
        pthread_mutex_unlock(&g_audio_lock);

        LOG("dsound: CreateSoundBuffer SECONDARY rate=%d ch=%d bits=%d sz=%u (addr=0x%08x)",
            host->sample_rate, host->channels, host->bits_per_sample, dwBufferBytes, host->ring_guest_addr);
    }

    uint32_t gbuf = hcom_new(&g_dsbuf_class, host);
    M32(ppDSBuffer) = gbuf;
    RET(DS_OK, 4);
}

static void ds_GetCaps(CPU *c) {
    uint32_t pCaps = ARG(1);
    if (pCaps) {
        M32(pCaps + 4) = 0x00000040; /* DSCAPS_PRIMARYSTEREO | DSCAPS_PRIMARY16BIT */
        M32(pCaps + 8) = 100;        /* min rate */
        M32(pCaps + 12) = 100000;    /* max rate */
        M32(pCaps + 16) = 1;         /* primary buffers */
        M32(pCaps + 20) = 32;        /* hw mixing buffers */
    }
    RET(DS_OK, 2);
}

static void ds_DuplicateSoundBuffer(CPU *c) {
    RET(DS_OK, 3);
}

static void ds_SetCooperativeLevel(CPU *c) {
    LOG("dsound: SetCooperativeLevel hwnd=0x%08x level=%u", ARG(1), ARG(2));
    RET(DS_OK, 3);
}

static void ds_Compact(CPU *c) {
    RET(DS_OK, 1);
}

static void ds_GetSpeakerConfig(CPU *c) {
    uint32_t pConfig = ARG(1);
    if (pConfig) M32(pConfig) = 2; /* DSSPEAKER_STEREO */
    RET(DS_OK, 2);
}

static void ds_SetSpeakerConfig(CPU *c) {
    RET(DS_OK, 2);
}

static void ds_Initialize(CPU *c) {
    RET(DS_OK, 2);
}

static const ShimFn k_dsound_vtable[] = {
    ds_QueryInterface,          /* 0 */
    ds_AddRef,                  /* 1 */
    ds_Release,                 /* 2 */
    ds_CreateSoundBuffer,       /* 3 */
    ds_GetCaps,                 /* 4 */
    ds_DuplicateSoundBuffer,    /* 5 */
    ds_SetCooperativeLevel,     /* 6 */
    ds_Compact,                 /* 7 */
    ds_GetSpeakerConfig,        /* 8 */
    ds_SetSpeakerConfig,        /* 9 */
    ds_Initialize               /* 10 */
};

SHIM(DirectSoundCreate) {
    uint32_t ppDS = ARG(1);
    LOG("dsound: DirectSoundCreate called");
    if (!ppDS) RET(E_FAIL_, 3);

    uint32_t obj = hcom_new(&g_dsound_class, NULL);
    M32(ppDS) = obj;
    ensure_sdl_audio(44100, 2);
    RET(DS_OK, 3);
}

SHIM(DirectSoundEnumerateA) {
    /* If called, return DS_OK */
    RET(DS_OK, 2);
}

SHIM(DirectSoundEnumerateW) {
    RET(DS_OK, 2);
}

static const ShimDef dsound_defs[] = {
    {"dsound.dll", "DirectSoundCreate", shim_DirectSoundCreate},
    {"dsound.dll", "DirectSoundEnumerateA", shim_DirectSoundEnumerateA},
    {"dsound.dll", "DirectSoundEnumerateW", shim_DirectSoundEnumerateW},
    {"dsound.dll", "#1", shim_DirectSoundCreate},
    {NULL, NULL, NULL}
};

void dsound_init(void) {
    hcom_class_init(&g_dsbuf_class, "IDirectSoundBuffer", k_dsbuf_vtable,
                    (int)(sizeof(k_dsbuf_vtable) / sizeof(k_dsbuf_vtable[0])));
    hcom_class_init(&g_dsound_class, "IDirectSound", k_dsound_vtable,
                    (int)(sizeof(k_dsound_vtable) / sizeof(k_dsound_vtable[0])));
    rt_register_shims(dsound_defs);
    LOG("dsound: initialized and registered DirectSound shims");
}
