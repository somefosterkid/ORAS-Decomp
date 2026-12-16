//! DllBattle:0x000C9D4C sub_DllBattle_000C9D4C
#include "types.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C9D4C_temp_r0_2.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








//! DllBattle:0x000C9D4C sub_DllBattle_000C9D4C
extern "C" void sub_DllBattle_000C9D4C(s32 arg0, void * arg1, u8 arg2) {
    Unk_sub_DllBattle_000C9D4C_temp_r0_2 *temp_r0_2;
    u8 temp_r2;
    u8 temp_r0;
    u8 temp_r0_c;
    

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(0x16);
        temp_r0_c = temp_r0;
        if ((u32) temp_r0_c < 0x12U) {
            temp_r0_2 = (Unk_sub_DllBattle_000C9D4C_temp_r0_2 *)sub_DllBattle_0006FCC0(arg1, 0x13, arg2);
            temp_r2 = temp_r0 & 0x1F;
            temp_r0_2->m_6 = arg2;
            temp_r0_2->m_0 = (s32) (temp_r0_2->m_0 | 0x800000);
            temp_r0_2->m_4 = (s16) (temp_r2 | (temp_r2 << 5) | 0x4800);
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
    }
}
