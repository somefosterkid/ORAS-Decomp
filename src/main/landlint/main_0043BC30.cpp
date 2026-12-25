//! 0x0043BC30 sub_main_0043BC30
#include "types.h"
#include "main/UrlParamRequest.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline void Clear(s32 &a, s32 &b, const s32 &z = 0) { a = z; b = z; }

extern "C" u32 sub_main_0043BC30(UrlParamRequest *self) {
    if (self->m_b4c == 0 || self->m_b58->sub_004E6F54() != 0) {
        return 0;
    }
    sub_0043CA74(self, 4);
    sub_0043C3FC(self, "region", self->m_b54);
    if (self->m_b64 != 6) {
        sub_00126174(0, 0, 0);
    }
    self->m_b5c = self->m_84;
    Clear(self->m_2070, self->m_2074);
    return sub_0044284C(self->m_b58, &self->m_b5c, 0x4000);
}
