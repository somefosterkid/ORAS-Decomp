//! 0x00370C7C sub_main_00370C7C
#include "types.h"
#include "main/Unk_sub_main_00370C7C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_00370A94(...);

extern "C" void sub_main_00370C7C(Unk_sub_main_00370C7C_Arg0 *arg0, s8 arg1, s8 arg2) {
    u32 temp_r1;
    u8 var_r1;

    arg0->m_45 = arg1;
    arg0->m_10 = 0;
    arg0->m_48 = 1;
    arg0->m_0 = arg2;
    if (arg0->m_44 == 1) {
        temp_r1 = arg2 - 5;
        switch (temp_r1) {
        default:
            break;
        case 0:
            arg0->m_64 = 3U;
            break;
        case 1:
            var_r1 = 5;
            arg0->m_64 = var_r1;
            break;
        case 2:
            var_r1 = 7;
            { arg0->m_64 = var_r1; break; }
        case 3:
            var_r1 = 9;
            { arg0->m_64 = var_r1; break; }
        case 4:
            var_r1 = 0xB;
            { arg0->m_64 = var_r1; break; }
        case 5:
            var_r1 = 0xD;
            { arg0->m_64 = var_r1; break; }
        case 6:
            var_r1 = 0xF;
            { arg0->m_64 = var_r1; break; }
        }
    }
    if (arg0->m_5c != 0) {
        sub_main_00370A94(arg0, arg0->m_64);
    }
}
