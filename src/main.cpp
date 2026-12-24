#include <jni.h>
#include <android/log.h>

#define LOG_TAG "GVarPlugin"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

static int g_plugin_state = 1;

__attribute__((constructor))
void on_library_load() {
    LOGI("Plugin loaded. g_plugin_state=%d", g_plugin_state);
}

extern "C" JNIEXPORT jint JNICALL
Java_com_example_plugin_NativeBridge_getState(JNIEnv*, jobject) {
    return g_plugin_state;
}

