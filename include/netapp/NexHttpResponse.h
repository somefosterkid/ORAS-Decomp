#ifndef NETAPP_NEX_HTTP_RESPONSE_H
#define NETAPP_NEX_HTTP_RESPONSE_H

#include "types.h"
#include "nn_nex_qResult.h"

namespace netapp {
namespace http {

struct NexHttpResponse {
    u8 m_pad0[0x10];
    u8 m_10;
    u8 m_pad1[0x38 - 0x11];
    nn::nex::qResult m_38;
};

} // namespace http
} // namespace netapp

#endif
