//! DllBattle:0x000B5B44 sub_DllBattle_000B5B44
#include "types.h"
#include "proto/sub_DllBattle_0004FE60.h"
#include "DllBattle/sub_DllBattle_0004FEFC.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B5B44_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
















extern "C" void sub_DllBattle_000B5B44(s32 arg0, void * arg1, s32 arg2) {
    u8 temp_r0;
    Unk_sub_DllBattle_000B5B44_temp_r0_2 *temp_r0_2;

    temp_r0 = sub_DllBattle_00071668(2);
    if ((sub_DllBattle_0004FEFC(temp_r0) == arg2) && (sub_DllBattle_0004FE60(arg1, temp_r0) == 0)) {
        temp_r0_2 = (Unk_sub_DllBattle_000B5B44_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0xD, 0x1F);
        temp_r0_2->m_16 = 1;
        temp_r0_2->m_4 = 5;
        temp_r0_2->m_17 = 0xFF;
        temp_r0_2->m_c = temp_r0;
        temp_r0_2->m_18 = (u8) (temp_r0_2->m_18 | 0x18);
        sub_DllBattle_00051210(&temp_r0_2->m_1c, 2, 0x4C6);
        sub_DllBattle_000511D8(&temp_r0_2->m_1c, temp_r0);
        sub_DllBattle_0006D88C(arg1, temp_r0_2);
    }
}
