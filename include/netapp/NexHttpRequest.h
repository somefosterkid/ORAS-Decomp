#ifndef NETAPP_NEX_HTTP_REQUEST_H
#define NETAPP_NEX_HTTP_REQUEST_H

#include "types.h"

extern "C" void sub_main_003016E0(void *dst, u32 size);   // clears dst

namespace netapp {
namespace http {

// What netapp::pgl::PGLConnector fills in and hands to netapp::http::NexHttpClient (0x0044284C).
// The names are our reasoning; the offsets are the game's (32-bit).
struct NexHttpRequest {
    enum { PARAM_MAX = 0x40, DEFAULT_TIMEOUT = 30000 };

    // One "name=value" entry, written by 0x0043B9C8.
    struct Param {
        char m_name[0x40];
        u32 m_40;
        const char *m_value;
        u32 m_48;
    };

    const char *m_url;          // +0x0
    s32 m_timeout;              // +0x4: milliseconds
    u32 m_paramCount;           // +0x8
    Param m_params[PARAM_MAX];  // +0xc
    u32 m_130c;                 // +0x130c
    u8 m_1310[0x200];           // +0x1310
    u8 m_1510;                  // +0x1510
    s32 m_1514;                 // +0x1514
    s32 m_1518;                 // +0x1518

    NexHttpRequest() { Clear(); }

    void SetTimeoutSeconds(s32 seconds) {
        s32 &timeout = m_timeout;
        m_timeout = seconds;
        timeout = seconds * 1000;
    }

    void Clear() {
        m_url = 0;
        m_timeout = DEFAULT_TIMEOUT;
        m_paramCount = 0;
        m_130c = 0;
        m_1510 = 0;
        m_1514 = 0;
        m_1518 = 0;
        sub_main_003016E0(m_params, sizeof(m_params));
        sub_main_003016E0(m_1310, sizeof(m_1310));
    }
};

} // namespace http
} // namespace netapp

#endif
