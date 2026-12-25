#ifndef NETAPP_PGL_CONNECTOR_H
#define NETAPP_PGL_CONNECTOR_H

#include "types.h"
#include "main/Unk_004E6F54.h"
#include "netapp/NexHttpClientListener.h"
#include "netapp/NexHttpRequest.h"
#include "netapp/NexHttpReply.h"

namespace netapp {
namespace pgl {

// Listener interface for netapp::pgl::PGLConnector (vtable slots +0x2C..+0x38; names are guesses).
struct PGLListener {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void OnHttpError(u8 reqType, s32 status);         // +0x2C
    virtual void OnResultError(u8 reqType, u16 result);       // +0x30
    virtual void OnError(u8 reqType, void* result, s32 code); // +0x34
    virtual void OnCancel(u8 reqType);                        // +0x38
};

// RTTI: N6netapp3pgl12PGLConnectorE, base netapp::http::NexHttpClientListener.
// Member and method names are our reasoning; the offsets are the game's (32-bit).
struct PGLConnector : public http::NexHttpClientListener {
    enum { WORK_MAX = 10 };

    char m_langCode[0x20];      // +0x4
    char m_romCode[0x20];       // +0x24
    char m_gsid[0x20];          // +0x44
    char m_action[0x20];        // +0x64: "savedata.sync", ...
    char m_url[0x80];           // +0x84
    char m_work[WORK_MAX][0x20]; // +0x104: decoded parameter strings
    u32 m_workCount;            // +0x244
    char m_token[0x900];        // +0x248
    u32 m_b48;                  // +0xB48
    u8 m_initialized;           // +0xB4C
    PGLListener* m_listener;    // +0xB50
    u8 m_regionCode;            // +0xB54
    Unk_004E6F54* m_httpClient; // +0xB58: the netapp::http::NexHttpClient (its busy flag at +5 is read through sub_004E6F54)
    http::NexHttpRequest m_request; // +0xB5C
    u8 m_reqType;               // +0x2078

    PGLConnector();
    virtual void OnResponse(http::NexHttpReply* response);
    virtual void NotifyError(void* result, s32 code);
    virtual void NotifyCancel();
    virtual ~PGLConnector();

    void SetListener(PGLListener* listener);
    void ClearListener();
};

// First 0x80 bytes of a response body; the payload follows.
struct PGLResponseHeader {
    u32 m_result;               // 0 = success
    u32 m_size;                 // +0x4: payload size
    u8 m_8[0x78];
};

// The connector's writable defaults at 0x005F4930: the timeout of the savedata requests (clamped to 30..300 when
// 0x0043C0A4 receives a new one) and the server addresses the constructor copies when none is set.
struct PGLDefaults {
    u16 m_timeoutSeconds;
    const char* m_serverUrl;    // +0x4
    const char* m_serialUrl;    // +0x8
};

} // namespace pgl
} // namespace netapp

extern netapp::pgl::PGLDefaults data_005F4930;
extern char data_00630B00[0x80];    // server address of the requests
extern char data_00630B80[0x80];    // server address of the "serial." requests
extern char data_00630C00[0x80];    // address of the frontend

#endif
