//! DllBattle:0x000BC958 sub_DllBattle_000BC958
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000BC958_Arg3.h"
#include "DllBattle/Unk_sub_DllBattle_000BC958_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);



extern "C" void sub_DllBattle_000BC958(s32 arg0, s32 arg1, s8 arg2, Unk_sub_DllBattle_000BC958_Arg3 *arg3) {
    Unk_sub_DllBattle_000BC958_temp_r0 *temp_r0;

    if ((sub_DllBattle_00071668(2) == arg2) && (arg3->m_18 != 0)) {
        temp_r0 = (Unk_sub_DllBattle_000BC958_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0xA, arg2);
        temp_r0->m_4 = 0x19;
        temp_r0->m_11 = 1;
        temp_r0->m_5 = arg2;
        temp_r0->m_12 = 1;
        sub_DllBattle_0006D88C(arg1, temp_r0);
        arg3->m_18 = 0;
    }
}
