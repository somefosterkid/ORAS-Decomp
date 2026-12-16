//@flags: fpreg
#include "netapp/NexHttpClient.h"

extern u32 sub_001467B0(nn::nex::qResult* r);

namespace netapp {
namespace http {

//! 0x00442628 _ZN6netapp4http13NexHttpClient10OnResponseEPNS0_15NexHttpResponseE
void NexHttpClient::OnResponse(NexHttpResponse* resp) {
    m_5 = 0;
    m_8 = 0;
    if (resp->m_10 == 4) {
        for (u32 i = 0; i < 4; ++i) {
            if (m_listeners[i]) {
                m_listeners[i]->OnCancel();
            }
        }
        return;
    }
    nn::nex::qResult res = resp->m_38;
    if (res.IsSuccess()) {
        if (m_20) {
            for (u32 i = 0; i < 4; ++i) {
                if (m_listeners[i]) {
                    m_listeners[i]->OnSuccess(&m_20->m_4);
                }
            }
        }
    } else {
        nn::nex::qResult* pr = &res;
        u32 code = sub_001467B0(pr);
        for (u32 i = 0; i < 4; ++i) {
            if (m_listeners[i]) {
                m_listeners[i]->OnError(pr, code);
            }
        }
    }
}

} // namespace http
} // namespace netapp
