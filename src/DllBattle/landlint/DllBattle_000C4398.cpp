//! DllBattle:0x000C4398 sub_DllBattle_000C4398
#include "types.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000C4398_Arg3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;














extern "C" void sub_DllBattle_000C4398(s32 arg0, void * arg1, s32 arg2, Unk_sub_DllBattle_000C4398_Arg3 *arg3) {
    s32 var_r2;
    u8 *temp_r4;
    u8 temp_r0;

    if ((arg3->m_18 != 0) && (sub_DllBattle_00071668(0x1E) == 2) && (sub_DllBattle_0006B618(0x42, 1) != 0)) {
        temp_r4 = sub_DllBattle_0006FCC0(arg1, 3, arg2);
        temp_r0 = sub_DllBattle_00071668(4);
        if (temp_r0 == arg2) {
            var_r2 = 0x2C8;
        } else {
            var_r2 = 0x2C5;
        }
        sub_DllBattle_00051210(temp_r4 + 4, 2, var_r2);
        sub_DllBattle_000511D8(temp_r4 + 4, temp_r0);
        sub_DllBattle_0006D88C(arg1, temp_r4);
    }
}
