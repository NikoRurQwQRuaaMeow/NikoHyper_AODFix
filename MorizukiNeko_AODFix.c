#include <android/log.h>
#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <sys/system_properties.h>
#include <unistd.h>

#define LOG_TAG "MorizukiNeko_AODFix"
#define LOG_ALWAYS_I(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)
#define LOG_ALWAYS_E(...) __android_log_print(ANDROID_LOG_ERROR, LOG_TAG, __VA_ARGS__)



int main(void) {



    

    gDebugLogEnabled = is_debug_log_enabled();

    if (!check_environment()) {
        LOG_ALWAYS_E("aodfix: start failed");
        return 0;
    }

    if (!path_exists(       )) {
        LOG_ALWAYS_E("aodfix: start failed");
        return 1;
    }

    LOG_ALWAYS_I("aodfix: start success");



    return 0;
}
