//@flags: O2
//! DllBox:0x0000EEF0 sub_DllBox_0000EEF0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000122D0.h"

extern "C" void sub_DllBox_0000EEF0(Unk_DllBoxMenu *arg0, u8 arg1) {
    int k58 = 0;
    s32 var_r1;
    var_r1 = arg1;
    Unk_DllBoxMenuCursor *temp_r2;
    var_r1 = arg1;
    temp_r2 = &arg0->m_04;
    if (var_r1 == -1U) {
        var_r1 = (u8)(temp_r2->m_1d + 1);
        temp_r2->m_1d = var_r1;
        if ((u32) var_r1 >= 3U) {
            temp_r2->m_1d = 0U;
            var_r1 = k58;
        }
    } else {
        temp_r2->m_1d = var_r1;
    }
    sub_DllBox_000122D0(arg0, 1, (u8)var_r1, -1);
}
