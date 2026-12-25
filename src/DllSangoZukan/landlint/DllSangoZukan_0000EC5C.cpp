//! DllSangoZukan:0x0000EC5C sub_DllSangoZukan_0000EC5C
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000620.h"

extern "C" s32 sub_DllSangoZukan_0000EC5C(Unk_DllSangoZukan_vtable_00030F04 *self) {
    s32 temp_r0_5;
    nw::lyt::Pane *temp_r0;
    nw::lyt::Pane *temp_r0_2;
    nw::lyt::Pane *temp_r0_3;
    Unk_ZukanLinkVoice *temp_r2;
    temp_r0 = self->m_34;
    if (temp_r0 != 0) {
        temp_r0->m_flag = (u8) (temp_r0->m_flag & 0xFE);
    }
    temp_r0_2 = self->m_38;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_flag = (u8) (temp_r0_2->m_flag & 0xFE);
    }
    temp_r2 = self->m_18->m_48;
    temp_r0_3 = temp_r2->m_10;
    if (temp_r0_3 != 0) {
        { u8 *g_b7 = &temp_r0_3->m_flag; temp_r0_3->m_flag = (u8) ((*g_b7) & 0xFE); }
    }
    Unk_main_00345B98_Screen *temp_r0_4 = temp_r2->m_c;
    if (temp_r0_4 != 0) {
        sub_DllSangoZukan_00000620(temp_r0_4, 0, 1, 1);
    }
    { u8 *g_4 = &self->m_4; temp_r0_5 = (*g_4) + 1;
    self->m_4 = ((u32) temp_r0_5 % 12U);
    return 1; }
}
