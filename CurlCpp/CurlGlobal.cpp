#include "CurlGlobal.h"

CurlGlobal::CurlGlobal() {
    static bool initialized = false;
    if(!initialized) {
        curl_global_init(CURL_GLOBAL_DEFAULT);
        initialized = true;
    }
}

CurlGlobal::~CurlGlobal() {
    curl_global_cleanup();
}

