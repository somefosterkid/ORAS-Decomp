//@flags: fpreg
//! 0x0043BD18 sub_main_0043BD18
#include "types.h"
#include "main/UrlParamRequest.h"
#include "Unk_GroupLists_004416FC.h"
static __forceinline void Clear(s32 &a, s32 &b, const s32 &z = 0) { a = z; b = z; }
extern "C" u32 sub_main_0043BD18(UrlParamRequest *self, const char *a, u32 b) {
    if (self->m_b4c == 0 || self->m_b58->m_05 < 0 || self->m_b58->m_05 > 0) {
        return 0;
    }
    sub_0043CA74(self, 9);
    sub_0043B9C8(self, "battlebox", a);
    sub_0043C3FC(self, "battleboxsize", b);
    if (self->m_b64 != 7) {
        sub_00126174(0, 0, 0);
    }
    self->m_b5c = self->m_84;
    Clear(self->m_2070, self->m_2074);
    return sub_0044284C(self->m_b58, &self->m_b5c, 0x4000);
}
