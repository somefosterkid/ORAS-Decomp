//! DllBattle:0x000B3F84 sub_DllBattle_000B3F84
#include "types.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B3F84_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000508A8(...);
extern "C" s32 sub_DllBattle_00051254(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);






extern "C" void sub_DllBattle_000B3F84(s32 arg0, s32 arg1, s32 arg2) {
    Unk_sub_DllBattle_000B3F84_temp_r0 *temp_r0;

    if (sub_DllBattle_00071668(2) == arg2) {
        s32 afret0 = sub_DllBattle_00058C4C(arg1, arg2);
        if (sub_DllBattle_00051254(afret0) == 0) {
            temp_r0 = (Unk_sub_DllBattle_000B3F84_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0, arg2);
            temp_r0->m_4 = (s32) (temp_r0->m_4 | 1);
            sub_DllBattle_000508A8(arg0);
            sub_DllBattle_0006D88C(arg1, temp_r0);
        }
    }
}
