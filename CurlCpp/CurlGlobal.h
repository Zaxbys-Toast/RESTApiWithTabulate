#pragma once
#include <curl/curl.h>

class CurlGlobal {
    public:
        CurlGlobal();
        ~CurlGlobal();

        CurlGlobal(const CurlGlobal&) = delete;
        CurlGlobal& operator=(const CurlGlobal&) = delete;
};
