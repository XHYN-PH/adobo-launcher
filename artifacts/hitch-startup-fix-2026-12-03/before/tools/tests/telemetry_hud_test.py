#!/usr/bin/env python3
"""Compile actual Android-independent Kotlin policy/text helpers using the pinned compiler."""
import argparse
from pathlib import Path
import os
import subprocess
p=argparse.ArgumentParser(description=__doc__);p.add_argument('--output',type=Path,required=True);a=p.parse_args();a.output.mkdir(parents=True,exist_ok=True)
root=Path(__file__).resolve().parents[2];cache=Path.home()/'.gradle/caches/modules-2/files-2.1'
jars=[]
for group,name in [('org.jetbrains.kotlin','kotlin-compiler-embeddable'),('org.jetbrains.kotlin','kotlin-stdlib'),('org.jetbrains.kotlin','kotlin-script-runtime'),('org.jetbrains.kotlin','kotlin-reflect'),('org.jetbrains.intellij.deps','trove4j'),('org.jetbrains','annotations')]:
 candidates=sorted((cache/group/name).glob('*/*/*.jar'));assert candidates,(group,name);jars.append(candidates[-1])
java=Path(os.environ.get('JAVA_HOME',Path.home()/'.local/share/jdk-17'))/'bin/java'
cp=os.pathsep.join(map(str,jars));out=a.output/'classes';out.mkdir(exist_ok=True)
base=root/'android/app/src/main/java/com/xhyn/adobo/launcher'
subprocess.run([str(java),'-cp',cp,'org.jetbrains.kotlin.cli.jvm.K2JVMCompiler','-no-stdlib','-no-reflect','-classpath',cp,'-d',str(out),str(base/'TelemetryState.kt'),str(base/'HudTextCache.kt'),str(root/'tools/tests/telemetry_hud_test.kt')],check=True)
subprocess.run([str(java),'-cp',str(out)+os.pathsep+cp,'com.xhyn.adobo.launcher.Telemetry_hud_testKt'],check=True)
