#!/usr/bin/env python3
"""Compare requested DXVK/CVar settings with real DXVK and engine log readbacks."""
import argparse
import json
import math
from pathlib import Path
import re

STATUSES = ('matched', 'different', 'unrecognized', 'no_readback', 'deferred')


def same_value(a, b):
    try:
        return math.isclose(float(a), float(b), rel_tol=1e-5, abs_tol=1e-4)
    except ValueError:
        return a.strip('"').lower() == b.strip('"').lower()


def cvar_audits(native, console):
    """Match each native request batch only to its own queued console output."""
    sessions = []
    current = None
    for line in native.splitlines():
        begin = re.search(r'\[CVAR_AUDIT\] begin phase=(menu|map) id=(\d+)', line)
        if begin:
            current = {'phase': begin[1], 'id': begin[2], 'requests': {}, 'native_complete': False}
            sessions.append(current)
        request = re.search(r'\[CVAR_AUDIT\] requested ([\w.]+)=(\S+) setter_called=([01])', line)
        deferred = re.search(r'\[CVAR_AUDIT\] deferred ([\w.]+)=(\S+) reason=(\S+)', line)
        if request and current is not None:
            current['requests'][request[1]] = {
                'requested': request[2], 'setter_called': request[3] == '1'}
        if deferred and current is not None:
            current['requests'][deferred[1]] = {
                'requested': deferred[2], 'setter_called': False, 'deferred_reason': deferred[3]}
        end = re.search(r'\[CVAR_AUDIT\] end phase=(menu|map) id=(\d+)', line)
        if end and current is not None and (end[1], end[2]) == (current['phase'], current['id']):
            current['native_complete'] = True
            current = None

    # Old captures have no phase/sequence boundaries. Preserve their readability
    # while explicitly identifying the weaker, whole-file correlation.
    legacy = not sessions
    if legacy:
        requests = {name: {'requested': value, 'setter_called': called == '1'}
                    for name, value, called in re.findall(
                        r'\[CVAR_AUDIT\] requested ([\w.]+)=(\S+) setter_called=([01])', native)}
        sessions = [{'phase': 'legacy', 'id': None, 'requests': requests, 'native_complete': True}]

    blocks = {}
    active = None
    for line in console.splitlines():
        marker = re.fullmatch(r'ADOBO_CVAR_AUDIT_(BEGIN|END) (menu|map) (\d+)\s*', line)
        if marker:
            key = (marker[2], marker[3])
            if marker[1] == 'BEGIN':
                # Repeated IDs in an appended log must not reuse an old block
                # when the latest block is incomplete.
                blocks.pop(key, None)
                active = (key, [])
            elif active is not None and active[0] == key:
                blocks[key] = '\n'.join(active[1])
                active = None
        elif active is not None:
            active[1].append(line)

    reports = []
    for session in sessions:
        block = console if legacy else blocks.get((session['phase'], session['id']))
        complete = session['native_complete'] and block is not None
        events = {}
        for line in (block or '').splitlines() if complete else ():
            value = re.match(r'^"([\w.]+)"\s*=\s*"([^"]*)"', line)
            unknown = re.search(r'Unknown command(?::)?\s+"?([\w.]+)"?', line)
            if value:
                events[value[1]] = ('value', value[2])
            elif unknown:
                events[unknown[1]] = ('unknown', None)
        cvars = {}
        for name, request in session['requests'].items():
            kind, value = events.get(name, (None, None))
            if 'deferred_reason' in request:
                status, value = 'deferred', None
            elif kind == 'value':
                status = 'matched' if same_value(request['requested'], value) else 'different'
            else:
                status = 'unrecognized' if kind == 'unknown' else 'no_readback'
            cvars[name] = dict(request, readback=value, status=status)
        reports.append({'phase': session['phase'], 'id': session['id'], 'complete': complete,
                        'bounded_readbacks': not legacy, 'cvars': cvars,
                        'cvar_status_counts': {s: sum(v['status'] == s for v in cvars.values())
                                               for s in STATUSES}})
    return reports


def audit(folder, phase=None):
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
    reports = cvar_audits(native, console)
    candidates = [s for s in reports if s['phase'] == phase] if phase else (
        [s for s in reports if s['phase'] == 'map'] or reports)
    if not candidates:
        raise ValueError(f'No CVar audit for phase {phase}')
    selected = candidates[-1]
    caps = re.findall(r'vulkan: backend=(\S+).*?GPL=(\d+) fast_link=(\d+) independent_interp=(\d+)', native)
    enabled = re.findall(r'^info:\s+graphicsPipelineLibrary\s*:\s*(\d+)', dxvk, re.M)
    return {'requested_dxvk_options': config, 'all_requested_options_logged': bool(config) and all(x['matches'] for x in config.values()),
            'driver_capability_reports': caps, 'dxvk_gpl_feature': enabled[-1] if enabled else None,
            'phase': selected['phase'], 'cvar_audits': reports,
            'cvars': selected['cvars'], 'cvar_status_counts': selected['cvar_status_counts'],
            'limits': 'Readbacks establish values at query time, not full-game correctness or measured performance. '
                      'Deferred menu settings require a map audit; legacy captures lack per-batch boundaries.'}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('folder', type=Path)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--phase', choices=('menu', 'map', 'legacy'),
                        help='Inspect a phase explicitly; default prefers the latest map batch')
    args = parser.parse_args()
    result = audit(args.folder, args.phase)
    args.output.write_text(json.dumps(result, indent=2) + '\n')
    print(json.dumps({'phase': result['phase'], 'dxvk_options_match': result['all_requested_options_logged'],
                      'cvars': result['cvar_status_counts'], 'dxvk_gpl_feature': result['dxvk_gpl_feature']}))
    if not result['all_requested_options_logged']:
        raise SystemExit('Requested DXVK options differ or lack log evidence; inspect the report.')


if __name__ == '__main__':
    main()
