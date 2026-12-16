#ifndef NETAPP_NEX_HTTP_CLIENT_H
#define NETAPP_NEX_HTTP_CLIENT_H

#include "types.h"
#include "Unk_NexReply.h"

namespace netapp {
namespace http {

struct NexHttpData {
    u32 m_0;
    u8 m_4;
};

struct NexHttpResponse {
    u8 m_pad0[0x10];
    u8 m_10;
    u8 m_pad1[0x38 - 0x11];
    nn::nex::qResult m_38;
};

// Listener interface for netapp::http::NexHttpClient (names are guesses).
struct NexHttpListener {
    virtual void OnSuccess(void* responseData);
    virtual void OnError(void* result, u32 code);
    virtual void OnCancel();
};

// Reversed from netapp::http::NexHttpClient (0x00442400..0x00443100).
// Field and method names are guesses; offsets are the game's.
struct NexHttpClient {
    u8 m_pad0[5];
    u8 m_5;
    u8 m_pad6[2];
    u32 m_8;
    u32 m_0c;                        // +0x0C
    NexHttpListener* m_listeners[4]; // +0x10..+0x1C
    NexHttpData* m_20;

    bool AddListener(NexHttpListener* listener);
    void RemoveListener(NexHttpListener* listener);
    void SetField0C(u32 unused, u32 value);
    void OnResponse(NexHttpResponse* resp);
};

void DeleteHttpObject(void* obj);
void DeleteHttpSubObject(void* obj);
void* DestroyHttpSubObject(void* obj);

} // namespace http
} // namespace netapp

#endif
