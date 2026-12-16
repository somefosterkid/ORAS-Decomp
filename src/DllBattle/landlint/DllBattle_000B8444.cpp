//! DllBattle:0x000B8444 sub_DllBattle_000B8444
#include "types.h"
#include "proto/sub_DllBattle_0004FDE8.h"
#include "DllBattle/sub_DllBattle_00050754.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B8444_a_94.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


















//! DllBattle:0x000B8444 sub_DllBattle_000B8444
extern "C" void sub_DllBattle_000B8444(s32 arg0, void * arg1, s32 arg2) {
    u8 temp_r0;
    Unk_sub_DllBattle_000B8444_a_94 *temp_r0_2;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(6);
        if (sub_DllBattle_00050754(sub_DllBattle_00058C4C(arg1, temp_r0), 1) == 0) {
            temp_r0_2 = (Unk_sub_DllBattle_000B8444_a_94 *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
            temp_r0_2->m_f = temp_r0;
            temp_r0_2->m_4 = 0x24;
            Unk_sub_DllBattle_000B8444_a_94 *a_94 = temp_r0_2;
            a_94->m_8 = sub_DllBattle_0004FDE8(1, 0xC);
            sub_DllBattle_00051210(&temp_r0_2->m_14, 2, 0x4AB);
            sub_DllBattle_000511D8(&temp_r0_2->m_14, temp_r0);
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
    }
}
