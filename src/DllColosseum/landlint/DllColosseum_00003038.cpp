//! DllColosseum:0x00003038 sub_DllColosseum_00003038
#include "types.h"
#include "DllColosseum/Unk_sub_DllColosseum_00003038_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllColosseum_00000360(s32, s32, s32, int, int);
extern "C" s32 sub_DllColosseum_000003D0(s32, s32, s32, int);


extern "C" void sub_DllColosseum_00003038(Unk_sub_DllColosseum_00003038_Arg0 *arg0, s32 arg1) {
    s32 var_r5;
    u8 temp_r0;

    temp_r0 = arg0->m_a0;
    switch (temp_r0) {                              /* irregular */
    case 4:
    case 5:
        while (1) {
            var_r5 = 3;
            break;
        default:
            var_r5 = 2;
            break;
        case 6:
        }
    }
    arg0->m_a8 = arg1;
    sub_DllColosseum_000003D0(arg0->m_5c, var_r5, arg1, 0);
    sub_DllColosseum_00000360(arg0->m_5c, var_r5, arg1, 1, 1);
}
