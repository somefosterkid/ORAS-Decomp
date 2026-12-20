//! DllBattle:0x000B5BF0 sub_DllBattle_000B5BF0
#include "types.h"
#include "DllBattle/sub_DllBattle_00076D1C.h"
#include "DllBattle/Unk_sub_DllBattle_000B5BF0_temp_r0_3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllBattle/sub_DllBattle_0004FEFC.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "proto/sub_DllBattle_00051230.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

#include "proto/sub_DllBattle_00076DB0.h"










extern "C" void sub_DllBattle_000B5BF0(s32 arg_q0, void * arg1, s32 arg2) {
    s32 var_r4;
    u8 *temp_r8;
    u32 temp_r0_2;
    u8 temp_r0;
    Unk_sub_DllBattle_000B5BF0_temp_r0_3 *temp_r0_3;

    temp_r0 = sub_DllBattle_00071668(2);
    if (sub_DllBattle_0004FEFC(temp_r0) == arg2) {
        temp_r8 = (u8 *)(sub_DllBattle_00058C4C(arg1, temp_r0));
        temp_r0_2 = sub_DllBattle_00076D1C(5, sub_DllBattle_00076DB0(temp_r8));
        switch (temp_r0_2) {
        default:
            /* fallthrough */
        case 0:
        case 7:
            var_r4 = 8;
            break;
        case 6:
            var_r4 = 0x10;
            break;
        case 5:
            var_r4 = 0x20;
            break;
        case 4:
            var_r4 = 0x40;
            break;
        case 3:
            var_r4 = 0x80;
            break;
        case 1:
        case 2:
            var_r4 = 0x100;
            break;
        case 8:
            var_r4 = 4;
            break;
        case 9:
            var_r4 = 2;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
            var_r4 = 1;
            break;
        }
        temp_r0_3 = (Unk_sub_DllBattle_000B5BF0_temp_r0_3 *)sub_DllBattle_0006FCC0(arg1, 6, 0x1F);
        temp_r0_3->m_6 = temp_r0;
        temp_r0_3->m_4 = sub_DllBattle_00051230(temp_r8, var_r4);
        sub_DllBattle_00051210(&temp_r0_3->m_c, 2, 0x359);
        sub_DllBattle_000511D8(&temp_r0_3->m_c, temp_r0);
        sub_DllBattle_0006D88C(arg1, (u8 *)temp_r0_3);
    }
}
