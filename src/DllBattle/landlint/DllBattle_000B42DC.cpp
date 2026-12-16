//! DllBattle:0x000B42DC sub_DllBattle_000B42DC
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000B42DC_temp_r0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_000508A8(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_00071668(...);




extern "C" void sub_DllBattle_000B42DC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    Unk_sub_DllBattle_000B42DC_temp_r0 *temp_r0;

    if ((sub_DllBattle_00071668(4) == arg2) && (sub_DllBattle_00071668(0x47) == 0) && (sub_DllBattle_00071668(0x39) > 7)) {
        sub_DllBattle_000508A8(arg0);
        *arg3 = sub_DllBattle_00071668(3) + 1;
        temp_r0 = (Unk_sub_DllBattle_000B42DC_temp_r0 *)sub_DllBattle_0006FCC0(arg1, 0, arg2);
        temp_r0->m_4 = (s32) (temp_r0->m_4 | 2);
        sub_DllBattle_0006D88C(arg1, temp_r0);
    }
}
