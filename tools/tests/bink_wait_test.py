#!/usr/bin/env python3
"""Check the actual Bink readiness shim with a deterministic clock/decoder."""
import argparse
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--output', type=Path, required=True)
args = parser.parse_args()
args.output.mkdir(parents=True, exist_ok=True)
source = (ROOT / 'runtime/bink_video.cpp').read_text()
body = source[source.index('SHIM(BinkWait) {'):source.index('SHIM(BinkGoto) {')]
prefix = r'''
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
'''
tests = r'''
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
'''
unit = args.output / 'bink-wait-test.cpp'
unit.write_text(prefix + body + tests)
exe = args.output / 'bink-wait-test'
subprocess.run(['clang++', '-std=c++17', '-O2', '-g', '-fsanitize=address,undefined',
                str(unit), '-o', str(exe)], check=True)
subprocess.run([str(exe)], check=True)
