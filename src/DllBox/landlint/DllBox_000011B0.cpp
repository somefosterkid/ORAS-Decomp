//! DllBox:0x000011B0 sub_DllBox_000011B0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" s32 sub_DllBox_000011B0(Unk_DllBoxMenu *arg0) {
    Unk_DllBoxMenuView *temp_r1;
    Unk_DllBoxMenuCursor *arg0_s4 = &arg0->m_04;
    temp_r1 = arg0->m_50;
    if (temp_r1->m_554 == 0) {
        return arg0_s4->m_3c;
    }
    temp_r1->m_554 = temp_r1->m_554 - 1;
    return 5;
}
