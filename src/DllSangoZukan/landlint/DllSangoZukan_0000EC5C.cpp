//! DllSangoZukan:0x0000EC5C sub_DllSangoZukan_0000EC5C
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000620.h"

extern "C" s32 sub_DllSangoZukan_0000EC5C(Unk_DllSangoZukan_vtable_00030F04 *self) {
    s32 value;
    Unk_ZukanLinkVoice *zukanLinkVoice;
    if (self->m_34 != 0) {
        self->m_34->m_flag = (u8) (self->m_34->m_flag & 0xFE);
    }
    if (self->m_38 != 0) {
        self->m_38->m_flag = (u8) (self->m_38->m_flag & 0xFE);
    }
    zukanLinkVoice = self->m_18->m_48;
    if (zukanLinkVoice->m_10 != 0) {
        u8 *g_b7 = &zukanLinkVoice->m_10->m_flag; zukanLinkVoice->m_10->m_flag = (u8) ((*g_b7) & 0xFE);  // needed for the match
    }
    if (zukanLinkVoice->m_c != 0) {
        sub_DllSangoZukan_00000620(zukanLinkVoice->m_c, 0, 1, 1);
    }
    {  value = (self->m_4) + 1;
    self->m_4 = ((u32) value % 12U);
    return 1; }
}
