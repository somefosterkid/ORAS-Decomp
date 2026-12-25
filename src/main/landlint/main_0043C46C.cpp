//! 0x0043C46C sub_main_0043C46C
#include "types.h"
#include "main/UrlParamRequest.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline void Clear(s32 &a, s32 &b, const s32 &v) { a = v; b = v; }

extern "C" u32 sub_main_0043C46C(UrlParamRequest *self) {
    if (self->m_initialized == 0 || self->m_httpClient->sub_004E6F54() != 0) {
        return 0;
    }
    sub_0043CA74(self, 7);
    if (self->m_request.m_paramCount != 5) {
        sub_00126174(0, 0, 0);
    }
    self->m_request.m_url = self->m_url;
    Clear(self->m_request.m_1514, self->m_request.m_1518, 0);
    return sub_0044284C(self->m_httpClient, &self->m_request, 0x4000);
}
