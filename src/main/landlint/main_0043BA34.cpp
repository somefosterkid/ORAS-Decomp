//! 0x0043BA34 sub_main_0043BA34
#include "types.h"
#include "main/UrlParamRequest.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline void Clear(s32 &a, s32 &b) { a = 0; b = 0; }

extern "C" u32 sub_main_0043BA34(UrlParamRequest *self, u32 value) {
    if (self->m_b4c == 0 || self->m_b58->m_05 < 0 || self->m_b58->m_05 > 0) {
        return 0;
    }
    sub_0043CA74(self, 6);
    sub_0043C3FC(self, "purpose", value);
    if (self->m_b64 != 6) {
        sub_00126174(0, 0, 0);
    }
    self->m_b5c = self->m_84;
    Clear(self->m_2070, self->m_2074);
    return sub_0044284C(self->m_b58, &self->m_b5c, 0x4000);
}
