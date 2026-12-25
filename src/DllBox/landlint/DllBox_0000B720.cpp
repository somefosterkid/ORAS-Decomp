//! DllBox:0x0000B720 sub_DllBox_0000B720
#include "types.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_00011584.h"
#include "proto/sub_DllBox_000122D0.h"

extern "C" s32 sub_DllBox_0000B720(Unk_DllBoxMenu *arg0) {
    Unk_DllBoxMenuView *temp_r4;
    Unk_DllBoxSlot *temp_r6;
    Unk_DllBoxMenuCursor *arg0_s4 = &arg0->m_04;
    temp_r4 = arg0->m_50;
    sub_DllBox_00011584(arg0, 0x81);
    temp_r6 = temp_r4->m_04;
    sub_DllBox_000122D0(arg0, 1, arg0_s4->m_1d, sub_DllBox_00012334(temp_r6, sub_DllBox_000001E0(temp_r6->m_1c)));
    temp_r4->m_538 = 0x7F;
    temp_r4->m_539 = 0x7F;
    return 0x10;
}
