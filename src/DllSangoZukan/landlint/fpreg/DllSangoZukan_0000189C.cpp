//@flags: fpreg
//! DllSangoZukan:0x0000189C sub_DllSangoZukan_0000189C
#include "nw/lyt/Pane.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030A34.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Batch4599.h"
#include "DllSangoZukan/sub_DllSangoZukan_000001F0.h"

extern "C" void sub_DllSangoZukan_0000189C(Unk_DllSangoZukan_vtable_00030A34 *arg0, Unk_DllSangoZukan_PaneSlot *arg1) {
    Unk_DllSangoZukan_PaneSlot *arg1_c = arg1;
    nw::lyt::Pane *temp_r0;
    sub_DllSangoZukan_000001F0(arg0->m_24, arg1_c->m_18);
    temp_r0 = arg1_c->m_18;
    temp_r0->m_translate.x = 300.0f;
    temp_r0->m_translate.y = 0.0f;
    temp_r0->m_translate.z = 0.0f;
    temp_r0->m_flag = (u8) (temp_r0->m_flag & 0xCF);
    {
        s8 *at_4 = &arg1_c->m_10;
        *at_4 = 2;
    }
    if (arg0->m_28 != 0) {
        nw::lyt::Pane *temp_r1;
        temp_r1 = arg1_c->m_18;
        {
            u8 *g_b7 = &temp_r1->m_flag;
            temp_r1->m_flag = (u8) ((*g_b7) & 0xFE);
        }
    }
}
