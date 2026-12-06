#include <jni.h>
#include <stdint.h>
#include <android/log.h>

#include "ctrl_icons.h"
#include "hud_icons.h"

extern "C" {
int g_log_level = 1;
void rt_debug_log_write(const char *lvl, const char *fmt, ...) {
    (void)lvl; (void)fmt;
}
}

extern "C" JNIEXPORT jboolean JNICALL
Java_com_xhyn_adobo_launcher_TouchPreviewBridge_nativeGetCtrlIconAtlas(
    JNIEnv *env, jobject thiz, jintArray outArgb) {
    (void)thiz;
    if (!outArgb || env->GetArrayLength(outArgb) < 512 * 512) return JNI_FALSE;
    jint *elems = env->GetIntArrayElements(outArgb, nullptr);
    if (!elems) return JNI_FALSE;
    ctrl_icons_fill_rgba(reinterpret_cast<uint32_t *>(elems));
    env->ReleaseIntArrayElements(outArgb, elems, 0);
    return JNI_TRUE;
}

extern "C" JNIEXPORT jboolean JNICALL
Java_com_xhyn_adobo_launcher_TouchPreviewBridge_nativeGetHudIconAtlas(
    JNIEnv *env, jobject thiz, jstring jGameDir, jintArray outArgb, jfloatArray outUv5) {
    (void)thiz;
    if (!jGameDir || !outArgb || !outUv5) return JNI_FALSE;
    if (env->GetArrayLength(outArgb) < 1024 * 1024) return JNI_FALSE;
    int maxIcons = env->GetArrayLength(outUv5) / 5;
    if (maxIcons <= 0) return JNI_FALSE;

    const char *gd = env->GetStringUTFChars(jGameDir, nullptr);
    if (gd && gd[0]) {
        hud_icons_init_cpu(gd);
    }
    if (gd) env->ReleaseStringUTFChars(jGameDir, gd);

    jint *elems = env->GetIntArrayElements(outArgb, nullptr);
    jfloat *uvs = env->GetFloatArrayElements(outUv5, nullptr);
    if (!elems || !uvs) {
        if (elems) env->ReleaseIntArrayElements(outArgb, elems, JNI_ABORT);
        if (uvs) env->ReleaseFloatArrayElements(outUv5, uvs, JNI_ABORT);
        return JNI_FALSE;
    }
    int ok = hud_icons_copy_rgba(reinterpret_cast<uint32_t *>(elems), reinterpret_cast<float *>(uvs), maxIcons);
    env->ReleaseIntArrayElements(outArgb, elems, ok ? 0 : JNI_ABORT);
    env->ReleaseFloatArrayElements(outUv5, uvs, ok ? 0 : JNI_ABORT);
    return ok ? JNI_TRUE : JNI_FALSE;
}
