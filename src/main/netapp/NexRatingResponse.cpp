//@flags: fpreg
#include "netapp/NexRatingRequest.h"
#include "Unk_main_vtable_005D8BF0.h"
#include "Unk_main_vtable_005D6934.h"
#include "proto/sub_00160F18.h"
#include "proto/sub_00179A88.h"

extern u32 sub_001467B0(nn::nex::qResult* r);
extern void sub_001611CC(Unk_main_Buf* b, void* p);
extern void sub_005743D0(netapp::rating::NexRatingBlob* out, u32 a, u32 b);

namespace netapp {
namespace rating {

//! 0x0044A628 _ZN6netapp6rating16NexRatingRequest11OnResponse1EPNS_4http15NexHttpResponseE
void NexRatingRequest::OnResponse1(netapp::http::NexHttpResponse* resp) {
    m_15 = 0;
    m_18 = 0;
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
        for (u32 i = 0; i < 4; ++i) {
            if (m_listeners[i]) {
                m_listeners[i]->OnDone1();
            }
        }
    } else {
        nn::nex::qResult* pr = &res;
        for (u32 i = 0; i < 4; ++i) {
            if (m_listeners[i]) {
                m_listeners[i]->OnError(pr, sub_001467B0(pr));
            }
        }
    }
}

//! 0x0044A720 _ZN6netapp6rating16NexRatingRequest11OnResponse2EPNS_4http15NexHttpResponseE
void NexRatingRequest::OnResponse2(netapp::http::NexHttpResponse* resp) {
    m_15 = 0;
    m_18 = 0;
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
        for (u32 i = 0; i < 4; ++i) {
            if (m_listeners[i]) {
                m_listeners[i]->OnDone2();
            }
        }
    } else {
        nn::nex::qResult* pr = &res;
        for (u32 i = 0; i < 4; ++i) {
            if (m_listeners[i]) {
                m_listeners[i]->OnError(pr, sub_001467B0(pr));
            }
        }
    }
}

//! 0x0044A818 _ZN6netapp6rating16NexRatingRequest11OnResponse3EPNS_4http15NexHttpResponseE
void NexRatingRequest::OnResponse3(netapp::http::NexHttpResponse* resp) {
    m_15 = 0;
    m_18 = 0;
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
        NexRatingBlob blob;
        blob.m_0 = 0;
        blob.m_4 = 0;
        blob.m_8 = 0;
        void* src = m_20;
        {
            Unk_main_Buf buf;
            sub_001611CC(&buf, src);
            Unk_StreamBuf* a = sub_00179A88(reinterpret_cast<Unk_Stream*>(&buf));
            Unk_StreamBuf* b = sub_00179A88(reinterpret_cast<Unk_Stream*>(&buf));
            Unk_StreamBuf* c = sub_00179A88(reinterpret_cast<Unk_Stream*>(&buf));
            sub_005743D0(&blob, c->m_0c + c->m_18 + 4, a->m_0c + a->m_18 + b->m_10);
        }
        for (u32 i = 0; i < 4; ++i) {
            if (m_listeners[i]) {
                m_listeners[i]->OnData(&blob);
            }
        }
        sub_00160F18(blob.m_0);
    } else {
        nn::nex::qResult* pr = &res;
        for (u32 i = 0; i < 4; ++i) {
            if (m_listeners[i]) {
                m_listeners[i]->OnError(pr, sub_001467B0(pr));
            }
        }
    }
}

} // namespace rating
} // namespace netapp
