#!/usr/bin/env python3
"""Correlate bounded host-call trace events with observed presentation intervals."""
import argparse
import csv
import json
from pathlib import Path


def analyze(rows):
    frames = sorted((r for r in rows if r['kind'] == 'frame_interval'), key=lambda r:r['end_ns'])
    events = sorted((r for r in rows if r['kind'] != 'frame_interval'), key=lambda r:r['end_ns'])
    intervals = sorted(r['duration_ns']/1e6 for r in frames)
    def percentile(p):
        return intervals[int((len(intervals)-1)*p)] if intervals else None
    slow = []
    for frame in frames:
        if frame['duration_ns'] < 50_000_000:
            continue
        begin, end = frame['end_ns']-frame['duration_ns'], frame['end_ns']
        spans, kinds, background = [], {}, {}
        for event in events:
            first, last = max(begin,event['end_ns']-event['duration_ns']), min(end,event['end_ns'])
            if last <= first:
                continue
            target = kinds if event['tid'] == frame['tid'] else background
            target[event['kind']] = max(target.get(event['kind'],0), (last-first)/1e6)
            if event['tid'] == frame['tid']:
                spans.append((first,last))
        covered = 0; edge = begin
        for first,last in sorted(spans):
            covered += max(0,last-max(edge,first)); edge = max(edge,last)
        slow.append({'frame':frame['frame'],'end_ns':end,'interval_ms':frame['duration_ns']/1e6,
                     'present_ms':frame['value']/1e6,'main_thread_kind_max_ms':kinds,
                     'background_kind_max_ms':background,'covered_main_ms':covered/1e6,
                     'unattributed_ms':max(0,frame['duration_ns']-covered)/1e6})
    ids = {r['frame'] for r in frames}
    return {'observed_frames':len(frames), 'p50_ms':percentile(.5),'p95_ms':percentile(.95),
            'p99_ms':percentile(.99),'max_ms':max(intervals) if intervals else None,
            'over_ms':{str(n):sum(v>n for v in intervals) for n in (50,100,250)},
            'dropped_events':max((r['dropped'] for r in rows),default=0),
            'missing_frame_ids':max(ids)-min(ids)+1-len(ids) if ids else 0,
            'slow_frames':sorted(slow,key=lambda r:r['interval_ms'],reverse=True)[:40],
            'limits':'Host-call intervals only. Nested timings are not added; covered time is their union. '
                     'Background overlap is correlation, not proof of blocking. Unattributed time can include '
                     'guest work, pacing, scheduling, uninstrumented I/O or waits. Dropped rows limit coverage.'}


def main():
    p=argparse.ArgumentParser(description=__doc__);p.add_argument('trace',type=Path);p.add_argument('--output',type=Path,required=True)
    p.add_argument('--begin-ns',type=int,default=0);p.add_argument('--end-ns',type=int,default=2**64-1);a=p.parse_args()
    rows=[]
    for row in csv.DictReader(a.trace.read_text().splitlines()):
        try:
            r={k:(v if k=='kind' else int(v)) for k,v in row.items()}
            if a.begin_ns <= r['end_ns'] <= a.end_ns:rows.append(r)
        except (ValueError,TypeError):
            continue
    result=analyze(rows);a.output.write_text(json.dumps(result,indent=2)+'\n')
    print(json.dumps({k:v for k,v in result.items() if k not in ('slow_frames','limits')}))


if __name__=='__main__':main()
