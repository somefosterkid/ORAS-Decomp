//! DllBattle:0x000B93AC sub_DllBattle_000B93AC
#include "types.h"
#include "proto/sub_DllBattle_0004FD78.h"
#include "proto/sub_DllBattle_00050754.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0005BCEC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000B93AC_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
















//! DllBattle:0x000B93AC sub_DllBattle_000B93AC
extern "C" void sub_DllBattle_000B93AC(s32 arg0, void * arg1, s32 arg2) {
    u8 temp_r0;
    s32 var_r6;
    u8 *temp_r0_2;
    Unk_sub_DllBattle_000B93AC_temp_r0_3 *temp_r0_3;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00071668(6);
        temp_r0_2 = (u8 *)(sub_DllBattle_00058C4C(arg1, temp_r0));
        if (sub_DllBattle_0005BCEC(temp_r0_2, 0xB) == 0) {
            var_r6 = 3;
            if (sub_DllBattle_00050754(temp_r0_2, 1) != 0) {
                var_r6 = 4;
            }
            temp_r0_3 = (Unk_sub_DllBattle_000B93AC_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1, 0xB, arg2);
            temp_r0_3->m_4 = 0xB;
            temp_r0_3->m_8 = sub_DllBattle_0004FD78(var_r6);
            temp_r0_3->m_f = temp_r0;
            sub_DllBattle_0006D88C(arg1, temp_r0_3);
        }
    }
}
