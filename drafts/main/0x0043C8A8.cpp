//@flags: fpreg
//! 0x0043C8A8 _ZN6netapp3pgl12PGLConnector10OnResponseEPNS_4http12NexHttpReplyE
#include "types.h"
#include "netapp/PGLConnector.h"
#include "nn_nex_qResult.h"

extern "C" nn::nex::qResult *sub_main_00147190(nn::nex::qResult *result, const char *success);
extern "C" s32 sub_main_00300CDC(void *dst, const void *src, u32 size);
extern "C" s32 sub_main_0043C0A4(netapp::pgl::PGLConnector *self, netapp::pgl::PGLResponseHeader *header, u8 *data, u32 size);

namespace netapp {
namespace pgl {

static __forceinline nn::nex::qResult * Call1(nn::nex::qResult * const &a0, const char * const &a1) { return sub_main_00147190(a0, a1); }
void PGLConnector::OnResponse(http::NexHttpReply *response) {
    s32 status = response->GetStatus();
    if (m_listener != 0) {
        if (status / 100 != 2) {
            m_listener->OnHttpError(m_reqType, status);
        } else {
            PGLConnector *self = this;
            PGLResponseHeader header;
            http::NexHttpReply::Body *body = response->GetBody();
            u8 *data = body->m_begin;
            u8 *end = body->m_end;
            u32 size = end - data;
            if (size < sizeof(PGLResponseHeader)) {
                PGLListener *listener = self->m_listener;
                char success = 0;
                nn::nex::qResult result;
                listener->OnHttpError(m_reqType, Call1(&result, &success)->IsSuccess());
            } else {
                const u8 *source = data;
                PGLResponseHeader *target = &header;
                sub_main_00300CDC(target, source, sizeof(header));
                if (self->m_listener != 0) {
                    if (header.m_result != 0) {
                        self->m_listener->OnResultError(self->m_reqType, header.m_result);
                    } else if (sub_main_0043C0A4(self, &header, data + sizeof(header), size - sizeof(header)) == 0) {
                        self->m_listener->OnResultError(self->m_reqType, 1000);
                    }
                }
            }
        }
    }
}

} // namespace pgl
} // namespace netapp
