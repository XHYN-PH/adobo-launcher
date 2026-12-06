import csv,json,re,statistics
from pathlib import Path
r=Path(__file__).resolve().parent
names=['system-a','hints60-a','system-b','hints120-a','system-c','performance-cores','prime-core','system-d','hints60-b','hints120-b','system-e']
result={}
for n in names:
 p=r/n
 start=float(list(csv.DictReader((p/'perf-start.csv').open()))[-1]['elapsed_s'])
 rows=[x for x in csv.DictReader((p/'perf.csv').open()) if float(x['elapsed_s'])>start]
 assert rows,n
 masks=[]
 for f in sorted(p.glob('render-status-*.txt')):masks+=re.findall(r'Cpus_allowed_list:\s*(\S+)',f.read_text())
 info={'windows':len(rows),'mean_fps':statistics.mean(float(x['fps']) for x in rows),'mean_p99_ms':statistics.mean(float(x['p99_ms']) for x in rows),'max_interval_ms':max(float(x['max_ms']) for x in rows),'present_failures':sum(int(x['present_failures']) for x in rows),'observed_masks':masks,'windows_raw':rows}
 result[n]=info
out={'same_process_pid':'2272','same_scene':True,'sample_seconds_per_phase':90,'settling_seconds_per_phase':10,'initial_guest_policy':'four fastest cores, main thread mask 2-4,7','restore_request_note':'v84 requested mask0-7 and returned success, but subsequent /proc main-thread status still reported7. Later phases are prime-only observations; they are not accepted all-core tests. Cause not established. Experimental override removed from final code.','phases':result}
(r/'scheduling-comparison.json').write_text(json.dumps(out,indent=2)+'\n')
for n,d in result.items():print(f"{n}: {d['mean_fps']:.3f}fps p99={d['mean_p99_ms']:.3f}ms n={d['windows']} masks={d['observed_masks']}")
