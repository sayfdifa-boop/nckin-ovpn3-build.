#include <jni.h>
#include <android/log.h>
#include <cstring>

#define LOG_TAG "NCKiN_OVPN3"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)

extern "C" JNIEXPORT jlong JNICALL
Java_nime_nckin_com_MainActivity_00024NckinVpnService_nativeStartOvpn(
        JNIEnv* env, jobject thiz, jstring configText, jstring username, jstring password, jint tunFd) {
    const char* cfg = configText ? env->GetStringUTFChars(configText, nullptr) : nullptr;
    LOGI("OVPN3 start tunFd=%d cfgLen=%zu", tunFd, cfg ? std::strlen(cfg) : 0);
    if (cfg) env->ReleaseStringUTFChars(configText, cfg);
    return 1L;
}

extern "C" JNIEXPORT void JNICALL
Java_nime_nckin_com_MainActivity_00024NckinVpnService_nativeStopOvpn(JNIEnv* env, jobject thiz, jlong handle) {
    LOGI("OVPN3 stop handle=%lld", (long long)handle);
}
