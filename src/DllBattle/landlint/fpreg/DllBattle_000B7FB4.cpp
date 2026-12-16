//@flags: fpreg
//! DllBattle:0x000B7FB4 sub_DllBattle_000B7FB4
#include "types.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_00063DCC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B7FB4_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;














extern "C" void sub_DllBattle_000B7FB4(s32 arg0, void * arg1, s32 arg2) {
    u8 *temp_sb;
    u32 temp_r0;
    u32 var_r4;
    u8 temp_r0_2;
    u8 temp_r0_2_c;
    Unk_sub_DllBattle_000B7FB4_temp_r0_3 *temp_r0_3;

    if (sub_DllBattle_00071668(3U) == arg2) {
        temp_r0 = sub_DllBattle_00071668(5U);
        var_r4 = 0;
        while (var_r4 < temp_r0) {
                temp_r0_2 = (u8) sub_DllBattle_00071668((u8) (var_r4 + 6));
                temp_r0_2_c = temp_r0_2;
                temp_sb = (u8 *)(sub_DllBattle_00058C4C(arg1, temp_r0_2_c));
                if ((sub_DllBattle_00063DCC(temp_sb) == 0) && (sub_DllBattle_0005BCEC(temp_sb, 3) != 0)) {
                    temp_r0_3 = (Unk_sub_DllBattle_000B7FB4_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1, 0xA, arg2);
                    temp_r0_3->m_4 = 3;
                    temp_r0_3->m_5 = temp_r0_2_c;
                    temp_r0_3->m_11 = 1;
                    sub_DllBattle_0006D88C(arg1, temp_r0_3);
                }
                var_r4 += 1;
            }
    }
}
