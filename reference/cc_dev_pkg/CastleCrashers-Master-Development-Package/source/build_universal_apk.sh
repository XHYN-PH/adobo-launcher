#!/usr/bin/env bash
set -e

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
cd "${SCRIPT_DIR}/android"

echo "=========================================================="
echo " Building Castle Crashers Universal Android (ARM64) APK"
echo "=========================================================="

./gradlew assembleDebug

OUT_APK="${SCRIPT_DIR}/android/app/build/outputs/apk/debug/app-debug.apk"
FINAL_APK="${SCRIPT_DIR}/CastleCrashers-Universal-Built.apk"

if [ -f "${OUT_APK}" ]; then
    cp -v "${OUT_APK}" "${FINAL_APK}"
    echo "=========================================================="
    echo " Build Complete!"
    echo " APK generated at: ${FINAL_APK}"
    echo "=========================================================="
else
    echo "Error: Output APK not found at ${OUT_APK}"
    exit 1
fi
