//! DllBattle:0x000BB158 sub_DllBattle_000BB158
#include "types.h"
#include "proto/sub_DllBattle_00076DB0.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "proto/sub_DllBattle_0004F734.h"
#include "proto/sub_DllBattle_0004F7EC.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000BB158_temp_r0_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);







extern "C" void sub_DllBattle_000BB158(s32 arg0, void *arg1, s8 arg2) {
    s16 temp_r4;
    s32 temp_r0_3;
    s32 var_r4;
    u32 temp_r0;
    u32 temp_r0_2;
    Unk_sub_DllBattle_000BB158_temp_r0_4 *temp_r0_4;

    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_0004F734(arg1);
        var_r4 = 0;
        switch (temp_r0) {                          /* switch 1 */
        default:                                    /* switch 1 */
            break;
        case 1:                                     /* switch 1 */
        case 5:                                     /* switch 1 */
            var_r4 = 4;
            break;
        case 2:                                     /* switch 1 */
            var_r4 = 5;
            break;
        case 3:                                     /* switch 1 */
            var_r4 = 0xB;
            break;
        case 4:                                     /* switch 1 */
            var_r4 = 0xA;
            break;
        case 6:                                     /* switch 1 */
        case 7:                                     /* switch 1 */
            var_r4 = 0xE;
            break;
        case 8:                                     /* switch 1 */
            var_r4 = 9;
            break;
        case 9:                                     /* switch 1 */
            var_r4 = 7;
            break;
        case 11:                                    /* switch 1 */
            var_r4 = 2;
            break;
        case 12:                                    /* switch 1 */
            var_r4 = 0xF;
            break;
        }
        temp_r0_2 = sub_DllBattle_0004F7EC(arg1);
        switch (temp_r0_2) {                        /* switch 2 */
        default:                                    /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
            var_r4 = 0xB;
            break;
        case 3:                                     /* switch 2 */
            var_r4 = 0xC;
            break;
        case 2:                                     /* switch 2 */
            var_r4 = 0x11;
            break;
        case 4:                                     /* switch 2 */
            var_r4 = 0xA;
            break;
        case 5:                                     /* switch 2 */
            var_r4 = 0xE;
            break;
        }
        temp_r0_3 = var_r4 & 0x1F;
        temp_r4 = temp_r0_3 | (temp_r0_3 << 5) | 0x4800;
        Unk_DllBattle_Ret00058C4C *afret0 = sub_DllBattle_00058C4C(arg1, arg2);
        if (sub_DllBattle_00076DB0(afret0) != temp_r4) {
            temp_r0_4 = (Unk_sub_DllBattle_000BB158_temp_r0_4 *)sub_DllBattle_0006FCC0(arg1, 0x13, arg2);
            temp_r0_4->m_4 = temp_r4;
            temp_r0_4->m_6 = arg2;
            sub_DllBattle_0006D88C(arg1, temp_r0_4);
        }
    }
}
