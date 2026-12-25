#ifndef NETAPP_NEX_HTTP_REPLY_H
#define NETAPP_NEX_HTTP_REPLY_H

#include "types.h"

namespace netapp {
namespace http {

// What a finished request hands to its listener. The game's RTTI name of this class is netapp::http::NexHttpResponse;
// NexHttpResponse.h uses that name for the call context NexHttpClient::OnResponse gets, hence the other name here.
struct NexHttpReply {
    struct Body {
        u8 *m_begin;
        u8 *m_end;
    };

    virtual ~NexHttpReply();

    s32 GetStatus() const;      // 0x004AB14C, out of line: armlink puts its one load in place of the call
    Body *GetBody() const;      // 0x004AB154, the same

    Body *m_body;               // +0x4
    s32 m_status;               // +0x8: HTTP status code
};

} // namespace http
} // namespace netapp

#endif
