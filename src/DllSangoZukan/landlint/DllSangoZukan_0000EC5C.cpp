//! DllSangoZukan:0x0000EC5C sub_DllSangoZukan_0000EC5C
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000620.h"

extern "C" s32 sub_DllSangoZukan_0000EC5C(Unk_DllSangoZukan_vtable_00030F04 *self) {
    s32 temp_r0_5;
    Unk_ZukanLinkVoice *temp_r2;
    if (self->m_34 != 0) {
        self->m_34->m_flag = (u8) (self->m_34->m_flag & 0xFE);
    }
    if (self->m_38 != 0) {
        self->m_38->m_flag = (u8) (self->m_38->m_flag & 0xFE);
    }
    temp_r2 = self->m_18->m_48;
    if (temp_r2->m_10 != 0) {
        { u8 *g_b7 = &temp_r2->m_10->m_flag; temp_r2->m_10->m_flag = (u8) ((*g_b7) & 0xFE); }
    }
    if (temp_r2->m_c != 0) {
        sub_DllSangoZukan_00000620(temp_r2->m_c, 0, 1, 1);
    }
    {  temp_r0_5 = (self->m_4) + 1;
    self->m_4 = ((u32) temp_r0_5 % 12U);
    return 1; }
}
