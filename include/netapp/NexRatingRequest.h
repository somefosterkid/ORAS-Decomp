#ifndef NETAPP_NEX_RATING_REQUEST_H
#define NETAPP_NEX_RATING_REQUEST_H

#include "types.h"
#include "netapp/NexHttpResponse.h"

namespace netapp {
namespace rating {

// Listener interface of the 0x0044A148..0x0044A8xx request object (names are guesses).
struct NexRatingListener {
    virtual void OnData(void* data);
    virtual void OnDone1();
    virtual void OnDone2();
    virtual void OnError(void* result, u32 code);
    virtual void OnCancel();
};

// payload handed to OnData: filled by sub_005743D0, released with sub_00160F18
struct NexRatingBlob {
    void* m_0;
    u32 m_4;
    u32 m_8;
};

// Reversed from the request object at 0x0044A148 (vtable unknown). Offsets are the game's.
struct NexRatingRequest {
    void* m_vtable;                   // +0x00
    NexRatingListener* m_listeners[4]; // +0x04..+0x13
    u8 m_14;
    u8 m_15;
    u8 m_pad16[2];
    u32 m_18;
    u32 m_1c;
    void* m_20;

    void OnResponse1(netapp::http::NexHttpResponse* resp);
    void OnResponse2(netapp::http::NexHttpResponse* resp);
    void OnResponse3(netapp::http::NexHttpResponse* resp);
};

} // namespace rating
} // namespace netapp

#endif
