//@flags: fpreg
//! DllBox:0x0000ADF4 sub_DllBox_0000ADF4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00000188.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/sub_DllBox_0000DE94.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_000132B4.h"

extern "C" s32 sub_DllBox_0000ADF4(Unk_DllBoxMenu *arg0, s32 arg1) {
    Unk_DllBoxMenu *arg0_s = arg0;
    Unk_DllBoxMenuCursor *slot4 = &arg0->m_04;
    s32 var_r1;
    Unk_DllBoxMenuView * temp_r4 = arg0->m_50;
    {
        s16 ld0 = arg0->m_04.m_20;
        sub_DllBox_000132B4(&arg0->m_50->m_504, temp_r4->m_520, ld0, arg0_s->m_04.m_1e);
    }
    if (sub_DllBox_0000DE94(&temp_r4->m_504, temp_r4->m_520, slot4->m_00->m_28)) {
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        temp_r4->m_558 = arg1;
        return 0x39;
    } else {
        temp_r4->m_558 = 0;
        sub_DllBox_000122D0(arg0_s, 0, 0, -1);
        if (!(sub_DllBox_00000188(temp_r4->m_520, 2) != 0)) {
            var_r1 = 0x1F;
            sub_DllBox_00011A14(temp_r4->m_00, var_r1, &arg0_s->m_54, temp_r4->m_520, 0);
        } else {
            var_r1 = 0x1E;
            sub_DllBox_00011A14(temp_r4->m_00, var_r1, &arg0_s->m_54, temp_r4->m_520, 0);
        }
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        s32 ret = 4;
        arg0_s->m_04.m_3c = 0x3D;
        return ret;
    }
}
