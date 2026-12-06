
#include <cassert>
#include <cstdint>
#include <cstdio>
struct CPU {};
static uint64_t tick, slept;
static unsigned resumes;
static uint64_t SDL_GetPerformanceCounter() { return tick; }
static uint64_t SDL_GetPerformanceFrequency() { return 1000000000; }
static void SDL_ResumeAudioStreamDevice(void *) { ++resumes; }
static int usleep(uint64_t us) { slept += us; tick += us * 1000; return 0; }
struct Movie {
    bool failed = false, clockStarted = false, fullscreen = true, decodeOk = true;
    uint32_t current = 1, decoded = 0;
    struct { uint64_t num = 24, den = 1; } rate;
    uint64_t start = 0, lastWait = 0, decodeCost = 10000000;
    void *sound = this;
    unsigned decodes = 0;
    bool decode() { ++decodes; tick += decodeCost; decoded = current; return decodeOk; }
};
static Movie movie;
static Movie *get(unsigned) { return &movie; }
#define SHIM(name) static int name(CPU *)
#define ARG(n) 1u
#define RET(value, bytes) return (value)
SHIM(BinkWait) {
    Movie *m = get(ARG(0));
    if (!m || m->failed) RET(0, 1);
    uint64_t now = SDL_GetPerformanceCounter();
    uint64_t frequency = SDL_GetPerformanceFrequency();
    uint64_t offset = (uint64_t)(m->current - 1) * frequency * m->rate.den / m->rate.num;
    if (!m->clockStarted) {
        m->clockStarted = true;
        m->start = now - offset;
        if (m->sound) SDL_ResumeAudioStreamDevice(m->sound);
    } else if (m->lastWait && now - m->lastWait > frequency * 2) {
        // Do not fast-forward through movies after Android resumes the app.
        m->start = now - offset;
    }
    m->lastWait = now;
    if (m->fullscreen && now - m->start < offset && m->decoded != m->current) {
        // Decode into the native frame during the fullscreen loop's waiting
        // time. Waiting until the deadline to start variable-cost Bink work
        // makes presentation inherit each frame's decode time. Guest planes
        // are still published only by DoFrame, with no extra thread or queue.
        if (!m->decode()) RET(0, 1);
        now = SDL_GetPerformanceCounter();
    }
    if (now - m->start < offset) {
        uint64_t diff = offset - (now - m->start);
        uint64_t us = (diff * 1000000ULL) / frequency;
        // The menu polls once per UI frame. Its readiness query must not sleep
        // the whole game thread while the 24 FPS background is waiting. Only
        // the dedicated fullscreen playback loop needs a polling yield.
        if (m->fullscreen && us > 500) {
            usleep(us > 2000 ? 1500 : 500);
        }
        RET(1, 1);
    }
    RET(0, 1);
}
SHIM(BinkShouldSkip) {
    Movie *m = get(ARG(0));
    if (!m || m->failed || !m->clockStarted) RET(0, 1);
    uint64_t now = SDL_GetPerformanceCounter();
    uint64_t frequency = SDL_GetPerformanceFrequency();
    uint64_t frame_duration = frequency * m->rate.den / m->rate.num;
    uint64_t offset = (uint64_t)(m->current - 1) * frequency * m->rate.den / m->rate.num;
    if (m->lastWait && now - m->lastWait > frequency * 2) {
        // Android can pause in the render/event pump after Wait returned.
        // The engine then calls ShouldSkip repeatedly before polling Wait
        // again. Rebase here too, or that loop drops the entire paused span
        // while SDL audio resumes from its unchanged position.
        m->start = now - offset;
        m->lastWait = now;
        RET(0, 1);
    }
    // Allow a 3-frame buffer before skipping to prevent micro-stutter
    int skip = (now > m->start + offset + frame_duration * 3) ? 1 : 0;
    RET(skip, 1);
}

int main() {
    tick = 1000000000;
    assert(BinkWait(nullptr) == 0 && resumes == 1 && movie.decodes == 0);
    movie.current = 2;
    tick += 1000000;
    assert(BinkWait(nullptr) == 1 && movie.decodes == 1 && movie.decoded == 2);
    // Repeated polls must not decode the same predicted frame twice.
    assert(BinkWait(nullptr) == 1 && movie.decodes == 1 && slept == 3000);
    tick = movie.start + 41666666;
    assert(BinkWait(nullptr) == 0 && movie.decodes == 1);
    // Menu readiness is nonblocking, including no early decode on the UI thread.
    movie.current = 3;
    movie.fullscreen = false;
    uint64_t before = tick, sleepBefore = slept;
    assert(BinkWait(nullptr) == 1 && tick == before && slept == sleepBefore && movie.decodes == 1);
    // Decode consuming the remaining slack becomes ready immediately.
    movie.fullscreen = true;
    movie.decodeCost = 50000000;
    assert(BinkWait(nullptr) == 0 && movie.decodes == 2);
    // Resume rebases the deadline without trying to catch up the whole pause.
    movie.current = 4;
    tick += 3000000000;
    assert(BinkWait(nullptr) == 0 && tick - movie.start == 125000000);
    // Failed early decode lets the engine observe the failure in DoFrame.
    movie.current = 5;
    movie.decodeOk = false;
    assert(BinkWait(nullptr) == 0 && movie.decodes == 3);
    movie.failed = true;
    assert(BinkWait(nullptr) == 0 && movie.decodes == 3);
    // A pause can happen after Wait, before the engine's skip loop. Ordinary
    // lateness still skips, but a long Android pause must rebase before any
    // catch-up decoding, including at a nonzero frame offset.
    movie.failed = false;
    movie.clockStarted = true;
    movie.current = 49;
    movie.start = 1000000000;
    tick = movie.lastWait = 3000000000;
    tick += 200000000;
    assert(BinkShouldSkip(nullptr) == 1);
    tick += 3000000000;
    assert(BinkShouldSkip(nullptr) == 0 && movie.start == tick - 2000000000);
    assert(movie.lastWait == tick && BinkShouldSkip(nullptr) == 0);
    tick += 200000000;
    assert(BinkShouldSkip(nullptr) == 1);
    puts("Bink readiness: deadline decode, idempotent polls, nonblocking menu, Wait/ShouldSkip resume, failure passed");
}
