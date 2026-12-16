//! DllBattle:0x000C57DC sub_DllBattle_000C57DC
#include "types.h"
#include "proto/sub_DllBattle_0004FE60.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C57DC_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0004EF40(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);






extern "C" void sub_DllBattle_000C57DC(s32 arg0, void *arg1) {
    u8 temp_r0;
    Unk_sub_DllBattle_000C57DC_temp_r0_2 *temp_r0_2;

    temp_r0 = sub_DllBattle_00071668(4);
    if ((sub_DllBattle_0004FE60(arg1, temp_r0) == 0) && (sub_DllBattle_0004EF40(arg1, temp_r0) == 0) && (((sub_DllBattle_00071668(4) == temp_r0) && ((u16) sub_DllBattle_00071668(0x1E) == 2) && (sub_DllBattle_0006B618(0x42, 1) != 0)) || ((sub_DllBattle_00071668(4) == temp_r0) && ((u16) sub_DllBattle_00071668(0x1E) == 0xE) && (sub_DllBattle_0006B618(0x42, 1) != 0)))) {
        temp_r0_2 = (Unk_sub_DllBattle_000C57DC_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0x17, temp_r0);
        temp_r0_2->m_5 = temp_r0;
        temp_r0_2->m_4 = 0x10;
        sub_DllBattle_0006D88C(arg1, temp_r0_2);
    }
}
