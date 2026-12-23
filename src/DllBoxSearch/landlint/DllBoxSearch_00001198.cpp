//! DllBoxSearch:0x00001198 sub_DllBoxSearch_00001198
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_00001198.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_00001198_28.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBoxSearch_000001B8(u32 a, u32 b, u32 c);
#include "proto/sub_DllBoxSearch_00000270.h"
extern "C" s32 sub_DllBoxSearch_000002F0(s32);
extern "C" s32 sub_DllBoxSearch_000002F8(void);




extern "C" s32 sub_DllBoxSearch_00001198(Unk_DllBoxSearch_struct_00001198 *arg0, u32 arg1, int unused_g6, s32 arg3) {
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    Unk_DllBoxSearch_struct_00001198_28 *temp_r0;
    Unk_DllBoxSearch_struct_00001198_28 *temp_r0_2;

    switch (arg1) {
    default:
        sub_DllBoxSearch_000001B8(0, 0, 0);
        return 0;
    case 0:
        return sub_DllBoxSearch_000002F0(arg0->m_28->m_48);
    case 1:
    case 2:
        var_r0 = 0x13;
        return var_r0;
    case 3:
        temp_r0 = arg0->m_28;
        if (temp_r0->m_5c != 0) {
            var_r0 = temp_r0->m_60;
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return var_r0;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        sub_DllBoxSearch_000001B8(0, 0, 0);
        return 0;
    case 4:
        return sub_DllBoxSearch_000002F8() + 1;
    case 5:
        temp_r0_2 = arg0->m_28;
        if (temp_r0_2->m_50 != 0) {
            var_r0 = temp_r0_2->m_54;
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return var_r0;
        }
        /* Duplicate return node #24. Try simplifying control flow for better match */
        sub_DllBoxSearch_000001B8(0, 0, 0);
        return 0;
    case 6:
        return 0x1A;
    case 7:
        return 4;
    case 9:
        return 6;
    case 10:
        if (arg3 != 7) {
            if (arg3 == 9) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 5;
            }
            return var_r0_2;
        }
    case 8:
        return 3;
    case 11:
        temp_r0_3 = sub_DllBoxSearch_00000270();
        if (temp_r0_3 == 1) {
            var_r0_3 = 0xA;
        } else if (temp_r0_3 != 8) {
            var_r0_3 = 0x1A;
        } else {
            var_r0_3 = 0xE;
        }
        return var_r0_3 + 1;
    }
}
