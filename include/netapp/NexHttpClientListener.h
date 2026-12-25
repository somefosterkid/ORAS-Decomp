#ifndef NETAPP_NEX_HTTP_CLIENT_LISTENER_H
#define NETAPP_NEX_HTTP_CLIENT_LISTENER_H

#include "types.h"

namespace netapp {
namespace http {

struct NexHttpReply;

// RTTI: N6netapp4http21NexHttpClientListenerE (method names are our reasoning).
struct NexHttpClientListener {
    virtual void OnResponse(NexHttpReply* response) = 0;
    virtual void NotifyError(void* result, s32 code) = 0;
    virtual void NotifyCancel() = 0;
    virtual ~NexHttpClientListener() {}
};

} // namespace http
} // namespace netapp

#endif
