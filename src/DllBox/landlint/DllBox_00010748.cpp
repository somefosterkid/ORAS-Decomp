//@flags: fpreg
//! DllBox:0x00010748 sub_DllBox_00010748
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/sub_DllBox_00000520.h"
#include "DllBox/sub_DllBox_000002E8.h"

extern "C" s32 sub_DllBox_00010748(Unk_DllBoxMenu *arg0, s16 arg1) {
    u32 temp_r0;
    Unk_DllBoxMenuCursor *temp_r4;
    temp_r4 = &arg0->m_04;
    sub_DllBox_00000520(arg0->m_04.m_00->m_00, temp_r4->m_20);
    temp_r4->m_00->m_30 = arg1;
    temp_r4->m_3c = 0x70;
    temp_r0 = temp_r4->m_00->m_24;
    if ((temp_r0 != 4) && (temp_r0 != 5) && (temp_r0 != 6)) {
        sub_DllBox_000001D0(0xA001F, 0, -1, 0);
    }
    arg0->m_48 = 0;
    const s32 &k = 1;
    sub_DllBox_000002E8(2, 0, 8, 0);
    arg0->m_44 = k;
    return 2;
}
