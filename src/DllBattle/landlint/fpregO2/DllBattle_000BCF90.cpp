//@flags: fpregO2
//! DllBattle:0x000BCF90 sub_DllBattle_000BCF90
#include "types.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000BCF90_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" void sub_DllBattle_000BCF90(s32 arg0, void * arg1, s32 arg2) {
    u32 temp_r0;
    u32 var_r4;
    Unk_sub_DllBattle_000BCF90_temp_r0_2 *temp_r0_2;

    if (sub_DllBattle_00071668(3U) == arg2) {
        temp_r0 = sub_DllBattle_00071668(5U);
        var_r4 = 0;
        while (temp_r0 > var_r4) {
                temp_r0_2 = (Unk_sub_DllBattle_000BCF90_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0x13, arg2);
                temp_r0_2->m_4 = 0x494A;
                temp_r0_2->m_6 = (s8) sub_DllBattle_00071668((u8) (var_r4 + 6));
                temp_r0_2->m_8 = 1;
                sub_DllBattle_0006D88C(arg1, temp_r0_2);
                var_r4 += 1;
            }
    }
}
