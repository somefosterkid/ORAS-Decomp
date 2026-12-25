//@flags: fpreg
//! DllBox:0x00009EBC sub_DllBox_00009EBC
#include "types.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_000001E0.h"
#include "DllBox/sub_DllBox_0000F360.h"
#include "DllBox/sub_DllBox_000120E0.h"
#include "DllBox/sub_DllBox_00012154.h"
#include "DllBox/sub_DllBox_00012230.h"
#include "proto/sub_DllBox_000122D0.h"

extern "C" s32 sub_DllBox_00009EBC(Unk_DllBoxMenu *arg0) {
    Unk_DllBoxMenu *arg0_c = arg0;
    Unk_DllBoxMenuView *temp_r5;
    Unk_DllBoxSlot *temp_r5_2;
    Unk_DllBoxMenuCursor *arg0_c_4 = &arg0_c->m_04;
    temp_r5 = arg0_c->m_50;
    sub_DllBox_00012230(arg0_c, temp_r5->m_526 ^ 1);
    sub_DllBox_00012154(arg0_c, temp_r5->m_526);
    sub_DllBox_000120E0(arg0_c, temp_r5->m_526);
    Unk_DllBoxMenu* a_78 = arg0_c;
    sub_DllBox_0000F360(a_78, 0x81);
    temp_r5_2 = temp_r5->m_04;
    sub_DllBox_000122D0(arg0_c, 1, arg0_c_4->m_1d, sub_DllBox_00012334(temp_r5_2, sub_DllBox_000001E0(temp_r5_2->m_1c)));
    return 7;
}
