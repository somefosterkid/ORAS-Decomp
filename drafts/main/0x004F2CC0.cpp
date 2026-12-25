//! 0x004F2CC0 sub_main_004F2CC0
#include "types.h"
#include "main/Unk_sub_main_001FC8D4_Out.h"
#include "main/Unk_main_Listener_005A56E0.h"

static __forceinline bool Inside(const Unk_sub_main_001FC8D4_Range &r, u32 *const &p) {
    return r.m_0 <= (u8 *)p && (u8 *)p < r.m_0 + r.m_4;
}

extern "C" bool sub_main_004F2CC0(Unk_main_Listener_005A56E0 *self, u32 src) {
    self->m_9 = 1;
    Unk_sub_main_001FC8D4_Out out;
    sub_main_001FC8D4(src, &out);
    Unk_sub_main_001FC8D4_Range range = out.m_18;
    if (Inside(range, self->m_4)) {
        self->m_8 = 1;
        return false;
    }
    return true;
}
