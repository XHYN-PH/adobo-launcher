"""Generate a test-only device with every virtual slot from our pinned D3D9 ABI."""
from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[2]


def generate_test_device(out):
    # This fake device exists only in the test executable. Generate all its
    # non-resource methods from the exact local D3D9 ABI rather than omitting
    # virtual slots or casting a smaller IUnknown to IDirect3DDevice9.
    include = ROOT / 'reference/dxvk-gplall/include'
    header = (include / 'native/directx/d3d9.h').read_text()
    block = header.split('DECLARE_INTERFACE_(IDirect3DDevice9,IUnknown)', 1)[1].split('};', 1)[0]
    pattern = r'STDMETHOD(?:_\(\s*([^,]+),\s*(\w+)\)|\(\s*(\w+)\))\(THIS(_)?\s*(.*?)\)\s*PURE;'
    methods = []
    for typ, name, normal, has_args, args in re.findall(pattern, block, re.S):
        name = name or normal; typ = typ or 'HRESULT'
        args = ' '.join(args.split()) if has_args else ''
        if name == 'QueryInterface':
            body = 'if(!ppvObject)return E_POINTER; *ppvObject=nullptr; if(riid!=__uuidof(IUnknown) && riid!=__uuidof(IDirect3DDevice9))return E_NOINTERFACE; *ppvObject=this; AddRef(); return S_OK;'
        elif name == 'AddRef':
            body = 'return ++references;'
        elif name == 'Release':
            body = 'assert(references>1); return --references;'
        else:
            body = 'return D3DERR_NOTAVAILABLE;' if typ == 'HRESULT' else ('return {};' if typ != 'void' else '')
        methods.append(f'{typ} STDMETHODCALLTYPE {name}({args}) override {{ {body} }}')
    assert len(methods) == 119, len(methods)
    fake = '#pragma once\nstruct TestDevice final:IDirect3DDevice9 { std::atomic<ULONG> references{1};\n'
    (out / 'test-device.h').write_text(fake + '\n'.join(methods) + '\n};\n')
    return include
