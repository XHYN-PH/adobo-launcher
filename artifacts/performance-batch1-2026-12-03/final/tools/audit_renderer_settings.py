#!/usr/bin/env python3
"""Compare requested DXVK/CVar settings with real DXVK and engine log readbacks."""
import argparse
import json
import math
from pathlib import Path
import re


def same_value(a, b):
    try:
        return math.isclose(float(a), float(b), rel_tol=1e-5, abs_tol=1e-4)
    except ValueError:
        return a.strip('"').lower() == b.strip('"').lower()


def audit(folder):
    native = (folder / 'native-debug.log').read_text(errors='replace')
    dxvk = (folder / 'app_process64_d3d9.log').read_text(errors='replace')
    console = (folder / 'console.log').read_text(errors='replace')
    requested = {}
    for line in (folder / 'dxvk.conf').read_text().splitlines():
        m = re.match(r'\s*([\w.]+)\s*=\s*(.*?)\s*$', line)
        if m:
            requested[m[1]] = m[2]
    effective = dict(re.findall(r'info:\s+([\w.]+)\s*=\s*([^\r\n]+)', dxvk))
    config = {key: {'requested': value, 'logged': effective.get(key),
                    'matches': key in effective and same_value(value, effective[key])}
              for key, value in requested.items()}
    readback = dict(re.findall(r'^"([\w.]+)"\s*=\s*"([^"]*)"', console, re.M))
    unknown = set(re.findall(r'Unknown command "([\w.]+)"', console))
    cvars = {}
    for name, value, called in re.findall(r'\[CVAR_AUDIT\] requested ([\w.]+)=(\S+) setter_called=([01])', native):
        actual = readback.get(name)
        status = ('matched' if same_value(value, actual) else 'different') if actual is not None else (
            'unrecognized' if name in unknown else 'no_readback')
        cvars[name] = {'requested': value, 'readback': actual, 'setter_called': called == '1', 'status': status}
    caps = re.findall(r'vulkan: backend=(\S+).*?GPL=(\d+) fast_link=(\d+) independent_interp=(\d+)', native)
    enabled = re.findall(r'^info:\s+graphicsPipelineLibrary\s*:\s*(\d+)', dxvk, re.M)
    return {'requested_dxvk_options': config, 'all_requested_options_logged': bool(config) and all(x['matches'] for x in config.values()),
            'driver_capability_reports': caps, 'dxvk_gpl_feature': enabled[-1] if enabled else None,
            'cvars': cvars, 'cvar_status_counts': {s: sum(v['status'] == s for v in cvars.values())
                        for s in ('matched', 'different', 'unrecognized', 'no_readback')},
            'limits': 'Readbacks establish values at query time, not full-game correctness or measured performance.'}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('folder', type=Path)
    parser.add_argument('--output', type=Path, required=True)
    args = parser.parse_args()
    result = audit(args.folder)
    args.output.write_text(json.dumps(result, indent=2) + '\n')
    print(json.dumps({'dxvk_options_match': result['all_requested_options_logged'],
                      'cvars': result['cvar_status_counts'], 'dxvk_gpl_feature': result['dxvk_gpl_feature']}))
    if not result['all_requested_options_logged']:
        raise SystemExit('Requested DXVK options differ or lack log evidence; inspect the report.')


if __name__ == '__main__':
    main()
