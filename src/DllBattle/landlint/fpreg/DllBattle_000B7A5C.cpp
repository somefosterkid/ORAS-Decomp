//@flags: fpreg
//! DllBattle:0x000B7A5C sub_DllBattle_000B7A5C
#include "types.h"
#include "DllBattle/Btl_CmdKindB.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllBattle_0004FD78.h"


#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"






extern "C" void sub_DllBattle_000B7A5C(s32 arg0, void * arg1, s32 arg2) {
    u32 temp_r0;
    u32 var_r5;
    u8 temp_r6;
    Btl_CmdKindB *temp_r0_2;

    if (sub_DllBattle_00071668(3U) == arg2) {
        temp_r0 = sub_DllBattle_00071668(5U);
        var_r5 = 0;
        while (temp_r0 > var_r5) {
                temp_r6 = (u8) sub_DllBattle_00071668((u8) (var_r5 + 6));
                temp_r0_2 = (Btl_CmdKindB *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
                temp_r0_2->m_0f = temp_r6;
                temp_r0_2->m_04 = 0x25;
                temp_r0_2->m_08 = sub_DllBattle_0004FD78(1);
                sub_DllBattle_00051210(&temp_r0_2->m_14, 2, 0x4BA);
                sub_DllBattle_000511D8(&temp_r0_2->m_14, temp_r6);
                sub_DllBattle_0006D88C(arg1, temp_r0_2);
                var_r5 += 1;
            }
    }
}
