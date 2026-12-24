//! 0x0043C46C sub_main_0043C46C
#include "types.h"
#include "main/UrlParamRequest.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline void Clear(s32 &a, s32 &b, const s32 &v) { a = v; b = v; }

extern "C" u32 sub_main_0043C46C(UrlParamRequest *self) {
    if (self->m_b4c == 0 || self->m_b58->m_05 < 0 || self->m_b58->m_05 > 0) {
        return 0;
    }
    sub_0043CA74(self, 7);
    if (self->m_b64 != 5) {
        sub_00126174(0, 0, 0);
    }
    self->m_b5c = self->m_84;
    Clear(self->m_2070, self->m_2074, 0);
    return sub_0044284C(self->m_b58, &self->m_b5c, 0x4000);
}
