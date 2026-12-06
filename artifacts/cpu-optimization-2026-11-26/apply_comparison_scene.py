import json, re, subprocess, sys, time
from pathlib import Path
root=Path(__file__).resolve().parent
serial=sys.argv[1]
def commands(items):
    args=[sys.executable, "tools/device_command.py", "--serial", serial, "--paced-keys"]
    for item in items: args += ["--command",item]
    result=subprocess.run(args,check=True,capture_output=True,text=True).stdout
    print(result,flush=True)
    return result
base=(root/"comparison-scene.cfg").read_text().splitlines()
result=commands(base)
players={name:int(index) for index,name in re.findall(r"CPU_SCENE_PLAYER (\d+) models/survivors/survivor_(\w+)\.mdl",result)}
if not {"coach","producer","mechanic"} <= players.keys(): raise RuntimeError("Survivors are not ready")
positions={"coach":"400 5680 2849.72", "producer":"350 5650 2849.72", "mechanic":"300 5700 2849.72"}
for attempt in range(3):
    commands(["setpos_player " + str(players[name]) + " " + pos for name,pos in positions.items()])
    time.sleep(6)
    observed=commands(["script_execute codex_cpu_positions"])
    points={int(i):(float(x),float(y),float(z)) for i,x,y,z in re.findall(r"(\d+): \(vector : \(([-.\d]+), ([-.\d]+), ([-.\d]+)\)",observed)}
    if all(players[n] in points and all(abs(a-b)<(0.1 if axis<2 else 4.0) for axis,(a,b) in enumerate(zip(points[players[n]],map(float,pos.split())))) for n,pos in positions.items()): break
else: raise RuntimeError("Survivor positions did not remain fixed after settling")
print(json.dumps({"player_indices":players,"positions":positions}),flush=True)
