//! DllBattle:0x000C041C sub_DllBattle_000C041C
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C041C_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);



extern "C" void sub_DllBattle_000C041C(s32 arg0, s32 arg1, s8 arg2) {
    Unk_sub_DllBattle_000C041C_temp_r0 *temp_r0;

    if ((sub_DllBattle_00071668(2) == arg2) && (sub_DllBattle_00071668(0x53) == 0)) {
        temp_r0 = (Unk_sub_DllBattle_000C041C_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0xA, arg2);
        temp_r0->m_4 = 0x19;
        temp_r0->m_5 = arg2;
        temp_r0->m_11 = 1;
        sub_DllBattle_0006D88C(arg1, temp_r0);
    }
}
