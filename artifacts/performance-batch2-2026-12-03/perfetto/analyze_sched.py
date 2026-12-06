from pathlib import Path
import csv,json,subprocess,sys
r=Path(__file__).resolve().parent;sys.path.insert(0,str(r.parent));from bench import trace_rows
rows=trace_rows((r/'after.csv').read_text());frames=[x for x in rows if x['kind']=='frame_interval' and x['duration_ns']>50_000_000]
values=','.join(f"({x['frame']},{x['end_ns']-x['duration_ns']},{x['end_ns']},{x['tid']})" for x in frames)
sql=f'''WITH spans(frame,b,e,tid) AS (VALUES {values}), bounds AS (
SELECT TO_MONOTONIC(start_ts) b,TO_MONOTONIC(end_ts) e FROM trace_bounds),
clipped AS (SELECT frame,MAX(s.b,t.b) b,MIN(s.e,t.e) e,tid FROM spans s CROSS JOIN bounds t WHERE s.e>t.b AND s.b<t.e),
states AS (SELECT t.tid,s.state,s.io_wait,s.blocked_function,TO_MONOTONIC(s.ts) b,TO_MONOTONIC(s.ts+CASE WHEN s.dur<0 THEN (SELECT end_ts FROM trace_bounds)-s.ts ELSE s.dur END) e FROM thread_state s JOIN thread t USING(utid) WHERE t.tid IN (SELECT tid FROM spans))
SELECT frame,tid,ROUND((c.e-c.b)/1e6,3) observed_ms,state,io_wait,blocked_function,
ROUND(SUM(MIN(s.e,c.e)-MAX(s.b,c.b))/1e6,3) state_ms FROM clipped c JOIN states s USING(tid)
WHERE s.e>c.b AND s.b<c.e GROUP BY frame,state,io_wait,blocked_function ORDER BY frame,state_ms DESC;
'''
(r/'scheduling.sql').write_text(sql)
cmd=[sys.executable,str(r/'trace_processor'),'query','--no-agent',str(r/'game.perfetto-trace'),sql]
p=subprocess.run(cmd,capture_output=True,check=True);(r/'scheduling.csv').write_bytes(p.stdout);(r/'scheduling.log').write_bytes(p.stderr)
parsed=list(csv.DictReader(p.stdout.decode().splitlines()));(r/'scheduling.json').write_text(json.dumps(parsed,indent=2)+'\n');print(p.stdout.decode())
