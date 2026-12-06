#!/usr/bin/env python3
"""Exercise actual Bink plane publication and registration against engine reads."""
import argparse
from pathlib import Path
import subprocess

ROOT = Path(__file__).resolve().parents[2]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--output', type=Path, required=True)
parser.add_argument('--source', type=Path, default=ROOT / 'runtime/bink_video.cpp')
parser.add_argument('--cc', default='clang++')
args = parser.parse_args()
args.output.mkdir(parents=True, exist_ok=True)
source = args.source.read_text()
abi = source[source.index('struct Plane {'):source.index('\nstruct AudioTrack {')]
copy = source[source.index('    void copyPlanes() {'):source.index('\n};\n\nstd::unordered_map')]
registration = source[source.index('SHIM(BinkRegisterFrameBuffers) {'):source.index('SHIM(BinkSetSoundTrack) {')]
prefix = r'''
#include <cassert>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
alignas(16) static uint8_t storage[1 << 20];
static uint8_t *MEM = storage;
#define M32(a) (*reinterpret_cast<uint32_t *>(MEM + (a)))
#define GPTR(a) (MEM + (a))
struct AVFrame { uint8_t *data[4]; int linesize[4]; };
'''
mock = r'''
struct Movie {
    uint32_t current = 1, registeredBuffers = 0;
    int width = 2, height = 2;
    bool registered = false, failed = false;
    FrameBuffers buffers{};
    AVFrame *frame;
'''
shim = r'''
};
struct CPU { uint32_t args[2]; };
static Movie movie;
static Movie *get(unsigned) { return &movie; }
#define SHIM(name) static int name(CPU *c)
#define ARG(n) c->args[n]
#define RET(value, bytes) return (value)
'''
test = r'''
int main() {
    constexpr uint32_t address = 4096;
    FrameBuffers guest{};
    guest.count = 2;
    guest.width = guest.height = 2;
    guest.chromaWidth = guest.chromaHeight = 1;
    for (unsigned i = 0; i < 2; ++i) {
        guest.frames[i].y = {1, 8192 + i * 256, 4};
        guest.frames[i].cb = {1, 8256 + i * 256, 2};
        guest.frames[i].cr = {1, 8288 + i * 256, 2};
    }
    memcpy(MEM + address, &guest, sizeof(guest));
    CPU cpu{{1, address}};
    BinkRegisterFrameBuffers(&cpu);
    assert(movie.registered && movie.registeredBuffers == address);
    uint8_t y[8]{}, cb[2]{}, cr[2]{};
    AVFrame frame{{y, cb, cr, nullptr}, {4, 2, 2, 0}};
    movie.frame = &frame;
    unsigned displayed = 0;
    // The actual engine callbacks use parent+0x28 = BINKFRAMEBUFFERS+20
    // to select the plane buffer; simulate that read after every DoFrame.
    for (uint32_t n = 1; n <= 60; ++n) {
        movie.current = n;
        memset(y, n, sizeof(y)); cb[0] = n + 1; cr[0] = n + 2;
        movie.copyPlanes();
        memcpy(&guest, MEM + address, sizeof(guest));
        assert(guest.current == (n - 1) % 2);
        const Planes &p = guest.frames[guest.current];
        assert(MEM[p.y.buffer] == n && MEM[p.y.buffer + 4] == n);
        assert(MEM[p.cb.buffer] == n + 1 && MEM[p.cr.buffer] == n + 2);
        ++displayed;
    }
    // A seek changes the selected buffer based on the requested frame.
    movie.current = 9;
    movie.copyPlanes();
    assert(M32(address + offsetof(FrameBuffers, current)) == 0);
    movie.current = 10;
    movie.copyPlanes();
    assert(M32(address + offsetof(FrameBuffers, current)) == 1);
    // Re-registration replaces the guest destination, including a one-buffer movie.
    constexpr uint32_t second = 6144;
    guest.count = 1;
    memcpy(MEM + second, &guest, sizeof(guest));
    cpu.args[1] = second;
    BinkRegisterFrameBuffers(&cpu);
    movie.current = 12;
    movie.copyPlanes();
    assert(M32(second + offsetof(FrameBuffers, current)) == 0);
    assert(M32(address + offsetof(FrameBuffers, current)) == 1);
    puts("Bink frame publication: 60/60 distinct frames, Y/Cb/Cr, seek, re-registration, one-buffer passed");
    return displayed == 60 ? 0 : 1;
}
'''
unit = args.output / 'bink-frame-buffers-test.cpp'
unit.write_text(prefix + abi + mock + copy + shim + registration + test)
exe = args.output / 'bink-frame-buffers-test'
subprocess.run([args.cc, '-std=c++17', '-O2', '-g', '-fsanitize=address,undefined',
                str(unit), '-o', str(exe)], check=True)
subprocess.run([str(exe)], check=True)
