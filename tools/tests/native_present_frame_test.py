#!/usr/bin/env python3
"""Fault-inject the actual native fixture presenter; no GPU acceptance implied."""
import argparse
from pathlib import Path
import subprocess
ROOT = Path(__file__).resolve().parents[2]
p = argparse.ArgumentParser(description=__doc__)
p.add_argument('--output', type=Path, required=True)
a = p.parse_args();out=a.output.resolve();out.mkdir(parents=True, exist_ok=True)
s=(ROOT/'runtime/renderers/native_vulkan/fixture_present.cpp').read_text()
sections=[]
for first,last in [('Rect fit_rect(', 'FixturePresent::FixturePresent('),
                   ('bool FixturePresent::supports(', 'void FixturePresent::attach('),
                   ('bool FixturePresent::retire(', 'void FixturePresent::release_surface('),
                   ('bool FixturePresent::draw(', 'void FixturePresent::run('),
                   ('bool FixturePresent::close()', '} // namespace native_fixture')]:
 sections.append(s[s.index(first):s.index(last)])
prefix='''#include "fixture_present.h"
#include "draw_capture.h"
#include "perf.h"
#include "renderer_backend.h"
#include <SDL3/SDL_vulkan.h>
#include <algorithm>
#include <cstring>
#include <stdexcept>
#include <utility>
namespace native_fixture {
static void need(bool b,const char *s){if(!b)throw std::runtime_error(s);}
using native_vk::check;
'''
(out/'native-present.inc').write_text(prefix+'\n'.join(sections)+'\n}\n')
inc=ROOT/'reference/dxvk-gplall/include'
command=['clang++','-std=c++17','-O1','-g','-fsanitize=address,undefined','-I',str(out),'-I',str(ROOT/'runtime'),'-I',str(ROOT/'runtime/renderers/native_vulkan'),'-I',str(ROOT/'reference/renderer/android-arm64/include'),'-I',str(inc/'vulkan/include'),'-I',str(inc/'native/directx'),'-I',str(inc/'native/windows'),'-I',str(inc/'native'),'-I',str(inc),str(ROOT/'tools/tests/native_present_frame_test.cpp'),'-o',str(out/'present-test')]
subprocess.run(command,check=True)
r=subprocess.run([str(out/'present-test')],capture_output=True,text=True)
(out/'result.txt').write_text(r.stdout+r.stderr);print(r.stdout+r.stderr);r.check_returncode()
