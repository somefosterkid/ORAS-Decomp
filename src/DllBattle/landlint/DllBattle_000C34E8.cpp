//! DllBattle:0x000C34E8 sub_DllBattle_000C34E8
#include "types.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C34E8_Arg3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void sub_DllBattle_000C34E8(s32 arg0, s32 arg1, s32 arg2, Unk_sub_DllBattle_000C34E8_Arg3 *arg3) {
    s32 var_r1;
    s32 temp_r0;

    if ((sub_DllBattle_00071668(2) == arg2) && (arg3->m_0 != 0)) {
        temp_r0 = arg3->m_4;
        var_r1 = 0;
        switch (temp_r0) {                          /* irregular */
        case 1:
            var_r1 = 0x206;
            break;
        case 2:
            var_r1 = 0x207;
            break;
        case 3:
            var_r1 = 0x208;
            break;
        }
        sub_DllBattle_0006B618(0x13, var_r1);
    }
}
