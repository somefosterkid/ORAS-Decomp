//@flags: fpreg
//! DllBox:0x000169A8 sub_DllBox_000169A8
// twin of DllBox:0x0000A7C0 sub_DllBox_0000A7C0 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/Unk_DllBoxMenuRename.h"

extern "C" s32 sub_DllBox_000169A8(Unk_DllBoxMenu *arg0) {
    u16 *temp_sb;
    Unk_DllBoxMenuView *temp_r4;
    Unk_DllBoxSlot *temp_r4_2;
    Unk_DllBoxMenuCursor *temp_r5;
    Unk_DllBoxSlot *temp_r6;
    u16 *temp_r8;

    temp_r5 = &arg0->m_04;
    temp_r4 = arg0->m_50;
    temp_r6 = temp_r4->m_04;
    temp_sb = &temp_r4->m_528;
    temp_r8 = &temp_r4->m_52a;
    if (sub_DllBox_000003B8(temp_r6->m_14) != 0) {
        if ((temp_sb != 0) && (temp_r8 != 0)) {
            sub_DllBox_00000368(temp_r6->m_14, temp_sb, temp_r8);
        }
        return 0x31;
    }
    if ((temp_r4->m_538 == temp_r4->m_539) && (sub_DllBox_00012FC8(temp_r4->m_00, sub_DllBox_000003A0(temp_r5->m_00->m_00), temp_r4->m_528, temp_r4->m_52a) == temp_r4->m_538)) {
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        temp_r5->m_20 = (s16) temp_r4->m_538;
        return 0x30;
    }
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    temp_r4_2 = temp_r4->m_04;
    sub_DllBox_000122D0(arg0, 1, temp_r5->m_1d, sub_DllBox_00012334(temp_r4_2, sub_DllBox_000001E0(temp_r4_2->m_1c)));
    return 0x2F;
}
