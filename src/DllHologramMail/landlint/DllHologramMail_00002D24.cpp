//! DllHologramMail:0x00002D24 sub_DllHologramMail_00002D24
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/sub_DllHologramMail_000041A8.h"
#include "DllHologramMail/sub_DllHologramMail_000003D0.h"
extern "C" void sub_DllHologramMail_00002D24(Unk_DllHologramMail_View2D24 *arg0) {
    arg0->m_88->vf3();
    Unk_DllHologramMail_Info2D24 *temp_r0_2 = arg0->m_84;
    sub_DllHologramMail_000041A8(arg0->m_8c, temp_r0_2->m_8.m_30, arg0->m_input58, temp_r0_2->m_8.m_0);
    arg0->m_88->vf4();
    sub_DllHologramMail_000003D0(arg0->m_5c, arg0->m_input58, 0);
    Unk_DllHologramMail_Obj2D24_90 *temp_r0_4 = arg0->m_90;
    {
        void *ha = arg0->m_input58;
        temp_r0_4->vf5(ha, 0);
    }
}
