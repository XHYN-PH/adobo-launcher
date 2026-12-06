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
static HComClass g_dsnotify_class;

static void dsnotify_QueryInterface(CPU *c) {
    uint32_t self = ARG(0), riid = ARG(1), ppv = ARG(2);
    uint32_t d1 = riid ? M32(riid) : 0;
    if (ppv && (d1 == 0x00000000u || d1 == 0xB0210783u)) {
        M32(ppv) = self;
        hcom_addref(self);
        RET(DS_OK, 3);
    }
    if (ppv) M32(ppv) = 0;
    RET(0x80004002u /* E_NOINTERFACE */, 3);
}
static void dsnotify_AddRef(CPU *c) { RET(hcom_addref(ARG(0)), 1); }
static void dsnotify_Release(CPU *c) { uint32_t left = 0; hcom_release(ARG(0), &left); RET(left, 1); }
static void dsnotify_SetNotificationPositions(CPU *c) { RET(DS_OK, 3); }

static const ShimFn k_dsnotify_vtable[] = {
    dsnotify_QueryInterface,
    dsnotify_AddRef,
    dsnotify_Release,
    dsnotify_SetNotificationPositions
};

static void dsbuf_QueryInterface(CPU *c) {
    uint32_t self = ARG(0);
    uint32_t riid = ARG(1);
    uint32_t ppv = ARG(2);
    uint32_t d1 = riid ? M32(riid) : 0;
    if (ppv && d1 == 0xB0210783u /* IID_IDirectSoundNotify */) {
        M32(ppv) = hcom_new(&g_dsnotify_class, NULL);
        RET(DS_OK, 3);
    }
    if (ppv && (d1 == 0x00000000u || d1 == 0x279AFA85u /* IDirectSoundBuffer */ ||
                d1 == 0x6825A449u /* IDirectSoundBuffer8 */ || !riid)) {
        M32(ppv) = self;
        hcom_addref(self);
        RET(DS_OK, 3);
    }
    if (ppv) M32(ppv) = 0;
    RET(0x80004002u /* E_NOINTERFACE */, 3);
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

/* ---- DirectSoundCapture / IDirectSoundCaptureBuffer ---- */
typedef struct {
    int sample_rate;
    int channels;
    int bits_per_sample;
    uint32_t buffer_size;
    uint32_t ring_guest_addr;
    uint8_t *ring_host_ptr;
    uint32_t cap_cursor;
    int capturing;
    SDL_AudioStream *cap_stream;
} DSoundCaptureHost;

static pthread_mutex_t g_cap_lock = PTHREAD_MUTEX_INITIALIZER;
static HComClass g_dsc_class;
static HComClass g_dscbuf_class;

static void sdl_capture_callback(void *userdata, SDL_AudioStream *stream, int additional, int total) {
    (void)total;
    DSoundCaptureHost *h = (DSoundCaptureHost *)userdata;
    if (!h || !h->ring_host_ptr || h->buffer_size == 0 || additional <= 0) return;
    Uint8 tmp[4096];
    while (additional > 0) {
        int want = additional < (int)sizeof(tmp) ? additional : (int)sizeof(tmp);
        int got = SDL_GetAudioStreamData(stream, tmp, want);
        if (got <= 0) break;
        pthread_mutex_lock(&g_cap_lock);
        uint32_t off = h->cap_cursor;
        uint32_t bsz = h->buffer_size;
        uint32_t first = bsz - off;
        if (first > (uint32_t)got) first = (uint32_t)got;
        memcpy(h->ring_host_ptr + off, tmp, first);
        if ((uint32_t)got > first) memcpy(h->ring_host_ptr, tmp + first, (uint32_t)got - first);
        h->cap_cursor = (off + (uint32_t)got) % bsz;
        pthread_mutex_unlock(&g_cap_lock);
        additional -= got;
    }
}

static void dscbuf_QueryInterface(CPU *c) {
    uint32_t self = ARG(0), riid = ARG(1), ppv = ARG(2);
    uint32_t d1 = riid ? M32(riid) : 0;
    if (ppv && d1 == 0xB0210783u /* IID_IDirectSoundNotify */) {
        M32(ppv) = hcom_new(&g_dsnotify_class, NULL);
        RET(DS_OK, 3);
    }
    if (ppv && (d1 == 0x00000000u || d1 == 0xB0210782u /* IDirectSoundCaptureBuffer */ ||
                d1 == 0x00990DF4u /* IDirectSoundCaptureBuffer8 */ || !riid)) {
        M32(ppv) = self;
        hcom_addref(self);
        RET(DS_OK, 3);
    }
    if (ppv) M32(ppv) = 0;
    RET(0x80004002u /* E_NOINTERFACE */, 3);
}
static void dscbuf_AddRef(CPU *c) { RET(hcom_addref(ARG(0)), 1); }
static void dscbuf_Release(CPU *c) {
    uint32_t self = ARG(0), left = 0;
    DSoundCaptureHost *h = (DSoundCaptureHost *)hcom_host(self);
    if (hcom_release(self, &left) && h) {
        if (h->cap_stream) { SDL_DestroyAudioStream(h->cap_stream); h->cap_stream = NULL; }
        if (h->ring_guest_addr) gfree(h->ring_guest_addr);
        free(h);
    }
    RET(left, 1);
}
static void dscbuf_GetCaps(CPU *c) {
    DSoundCaptureHost *h = (DSoundCaptureHost *)hcom_host(ARG(0));
    uint32_t pCaps = ARG(1);
    if (pCaps && h) { M32(pCaps + 4) = 0; M32(pCaps + 8) = h->buffer_size; }
    RET(DS_OK, 2);
}
static void dscbuf_GetCurrentPosition(CPU *c) {
    DSoundCaptureHost *h = (DSoundCaptureHost *)hcom_host(ARG(0));
    uint32_t pCap = ARG(1), pRead = ARG(2);
    uint32_t cur = 0;
    if (h && h->buffer_size > 0) {
        pthread_mutex_lock(&g_cap_lock);
        cur = h->cap_cursor;
        pthread_mutex_unlock(&g_cap_lock);
    }
    if (pCap) M32(pCap) = cur;
    if (pRead) M32(pRead) = cur;
    RET(DS_OK, 3);
}
static void dscbuf_GetFormat(CPU *c) {
    DSoundCaptureHost *h = (DSoundCaptureHost *)hcom_host(ARG(0));
    uint32_t pFmt = ARG(1), pWritten = ARG(3);
    if (pFmt && h) {
        M16(pFmt + 0) = 1;
        M16(pFmt + 2) = (uint16_t)h->channels;
        M32(pFmt + 4) = (uint32_t)h->sample_rate;
        M32(pFmt + 8) = (uint32_t)(h->sample_rate * h->channels * (h->bits_per_sample / 8));
        M16(pFmt + 12) = (uint16_t)(h->channels * (h->bits_per_sample / 8));
        M16(pFmt + 14) = (uint16_t)h->bits_per_sample;
        M16(pFmt + 16) = 0;
        if (pWritten) M32(pWritten) = 18;
    }
    RET(DS_OK, 4);
}
static void dscbuf_GetStatus(CPU *c) {
    DSoundCaptureHost *h = (DSoundCaptureHost *)hcom_host(ARG(0));
    uint32_t pStatus = ARG(1);
    if (pStatus) M32(pStatus) = (h && h->capturing) ? 0x3u : 0u;
    RET(DS_OK, 2);
}
static void dscbuf_Initialize(CPU *c) { RET(DS_OK, 3); }
static void dscbuf_Lock(CPU *c) {
    DSoundCaptureHost *h = (DSoundCaptureHost *)hcom_host(ARG(0));
    uint32_t dwOffset = ARG(1), dwBytes = ARG(2);
    uint32_t ppv1 = ARG(3), pcb1 = ARG(4), ppv2 = ARG(5), pcb2 = ARG(6);
    if (!h || !h->ring_guest_addr || h->buffer_size == 0) RET(E_FAIL_, 8);
    if (dwOffset >= h->buffer_size) dwOffset %= h->buffer_size;
    if (dwBytes > h->buffer_size) dwBytes = h->buffer_size;
    uint32_t c1 = h->buffer_size - dwOffset;
    if (c1 > dwBytes) c1 = dwBytes;
    uint32_t c2 = dwBytes - c1;
    if (ppv1) M32(ppv1) = h->ring_guest_addr + dwOffset;
    if (pcb1) M32(pcb1) = c1;
    if (ppv2) M32(ppv2) = c2 ? h->ring_guest_addr : 0;
    if (pcb2) M32(pcb2) = c2;
    RET(DS_OK, 8);
}
static void dscbuf_Start(CPU *c) {
    DSoundCaptureHost *h = (DSoundCaptureHost *)hcom_host(ARG(0));
    if (h) {
        h->capturing = 1;
        if (!h->cap_stream) {
            SDL_AudioSpec want;
            memset(&want, 0, sizeof(want));
            want.freq = h->sample_rate > 0 ? h->sample_rate : 11025;
            want.format = SDL_AUDIO_S16LE;
            want.channels = h->channels > 0 ? h->channels : 1;
            h->cap_stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_RECORDING, &want, sdl_capture_callback, h);
            if (h->cap_stream) {
                SDL_ResumeAudioStreamDevice(h->cap_stream);
                LOG("dsound: SDL3 capture started rate=%d ch=%d", want.freq, want.channels);
            } else {
                LOG("dsound: capture stream unavailable (%s) — silent fallback", SDL_GetError());
            }
        } else {
            SDL_ResumeAudioStreamDevice(h->cap_stream);
        }
    }
    RET(DS_OK, 2);
}
static void dscbuf_Stop(CPU *c) {
    DSoundCaptureHost *h = (DSoundCaptureHost *)hcom_host(ARG(0));
    if (h) {
        h->capturing = 0;
        if (h->cap_stream) SDL_PauseAudioStreamDevice(h->cap_stream);
    }
    RET(DS_OK, 1);
}
static void dscbuf_Unlock(CPU *c) { RET(DS_OK, 5); }

static const ShimFn k_dscbuf_vtable[] = {
    dscbuf_QueryInterface, dscbuf_AddRef, dscbuf_Release,
    dscbuf_GetCaps, dscbuf_GetCurrentPosition, dscbuf_GetFormat, dscbuf_GetStatus,
    dscbuf_Initialize, dscbuf_Lock, dscbuf_Start, dscbuf_Stop, dscbuf_Unlock
};

static void dsc_QueryInterface(CPU *c) {
    uint32_t self = ARG(0), ppv = ARG(2);
    if (ppv) { M32(ppv) = self; hcom_addref(self); RET(DS_OK, 3); }
    RET(E_FAIL_, 3);
}
static void dsc_AddRef(CPU *c) { RET(hcom_addref(ARG(0)), 1); }
static void dsc_Release(CPU *c) { uint32_t left = 0; hcom_release(ARG(0), &left); RET(left, 1); }
static void dsc_CreateCaptureBuffer(CPU *c) {
    uint32_t pDesc = ARG(1), ppBuf = ARG(2);
    if (!pDesc || !ppBuf) RET(E_FAIL_, 4);
    uint32_t bufBytes = M32(pDesc + 8);
    if (bufBytes < 4096) bufBytes = 32768;
    if (bufBytes > 262144) bufBytes = 262144;
    uint32_t pFmt = M32(pDesc + 16);
    int rate = 11025, ch = 1, bits = 16;
    if (pFmt) {
        ch = M16(pFmt + 2) ? M16(pFmt + 2) : 1;
        rate = (int)(M32(pFmt + 4) ? M32(pFmt + 4) : 11025);
        bits = M16(pFmt + 14) ? M16(pFmt + 14) : 16;
    }
    DSoundCaptureHost *h = (DSoundCaptureHost *)calloc(1, sizeof(DSoundCaptureHost));
    if (!h) RET(E_FAIL_, 4);
    h->sample_rate = rate;
    h->channels = ch;
    h->bits_per_sample = bits;
    h->buffer_size = bufBytes;
    h->ring_guest_addr = gmalloc(bufBytes);
    if (!h->ring_guest_addr) { free(h); RET(E_FAIL_, 4); }
    h->ring_host_ptr = MEM + h->ring_guest_addr;
    memset(h->ring_host_ptr, 0, bufBytes);
    uint32_t gbuf = hcom_new(&g_dscbuf_class, h);
    M32(ppBuf) = gbuf;
    LOG("dsound: CreateCaptureBuffer rate=%d ch=%d bits=%d sz=%u", rate, ch, bits, bufBytes);
    RET(DS_OK, 4);
}
static void dsc_GetCaps(CPU *c) {
    uint32_t pCaps = ARG(1);
    if (pCaps) { M32(pCaps + 4) = 0; M32(pCaps + 8) = 0x000FFFFFu; M32(pCaps + 12) = 1; }
    RET(DS_OK, 2);
}
static void dsc_Initialize(CPU *c) { RET(DS_OK, 2); }

static const ShimFn k_dsc_vtable[] = {
    dsc_QueryInterface, dsc_AddRef, dsc_Release,
    dsc_CreateCaptureBuffer, dsc_GetCaps, dsc_Initialize
};

SHIM(DirectSoundCaptureCreate) {
    uint32_t ppDSC = ARG(1);
    if (!ppDSC) RET(E_FAIL_, 3);
    M32(ppDSC) = hcom_new(&g_dsc_class, NULL);
    LOG("dsound: DirectSoundCaptureCreate called");
    RET(DS_OK, 3);
}
SHIM(DirectSoundCaptureEnumerateA) { RET(DS_OK, 2); }
SHIM(DirectSoundCaptureEnumerateW) { RET(DS_OK, 2); }

static const ShimDef dsound_defs[] = {
    {"dsound.dll", "DirectSoundCreate", shim_DirectSoundCreate},
    {"dsound.dll", "DirectSoundEnumerateA", shim_DirectSoundEnumerateA},
    {"dsound.dll", "DirectSoundEnumerateW", shim_DirectSoundEnumerateW},
    {"dsound.dll", "DirectSoundCaptureCreate", shim_DirectSoundCaptureCreate},
    {"dsound.dll", "DirectSoundCaptureCreate8", shim_DirectSoundCaptureCreate},
    {"dsound.dll", "DirectSoundCaptureEnumerateA", shim_DirectSoundCaptureEnumerateA},
    {"dsound.dll", "DirectSoundCaptureEnumerateW", shim_DirectSoundCaptureEnumerateW},
    {"dsound.dll", "#1", shim_DirectSoundCreate},
    {NULL, NULL, NULL}
};

void dsound_init(void) {
    hcom_class_init(&g_dsnotify_class, "IDirectSoundNotify", k_dsnotify_vtable,
                    (int)(sizeof(k_dsnotify_vtable) / sizeof(k_dsnotify_vtable[0])));
    hcom_class_init(&g_dsbuf_class, "IDirectSoundBuffer", k_dsbuf_vtable,
                    (int)(sizeof(k_dsbuf_vtable) / sizeof(k_dsbuf_vtable[0])));
    hcom_class_init(&g_dsound_class, "IDirectSound", k_dsound_vtable,
                    (int)(sizeof(k_dsound_vtable) / sizeof(k_dsound_vtable[0])));
    hcom_class_init(&g_dscbuf_class, "IDirectSoundCaptureBuffer", k_dscbuf_vtable,
                    (int)(sizeof(k_dscbuf_vtable) / sizeof(k_dscbuf_vtable[0])));
    hcom_class_init(&g_dsc_class, "IDirectSoundCapture", k_dsc_vtable,
                    (int)(sizeof(k_dsc_vtable) / sizeof(k_dsc_vtable[0])));
    rt_register_shims(dsound_defs);
    LOG("dsound: initialized and registered DirectSound + Capture shims");
}
