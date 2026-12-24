//@flags: O2
//! 0x00407FA8 sub_main_00407FA8
#include "types.h"
#include "main/Unk_main_struct_00407EF0.h"
typedef unsigned long long u64;

extern "C" u64 sub_main_0015EC24(s32, s32);
extern "C" u32 sub_main_004E8B3C(void *, s32);
extern "C" s32 sub_main_004E8B48(void *, s32);

extern "C" s32 sub_main_00407FA8(Unk_main_struct_00407EF0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 var_r6;
    u32 temp_r0;
    u32 temp_r0_c;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r5;
    u32 var_r1;

    if (!(sub_main_004E8B48(arg0->m_11c, arg3) == 0)) {
      return 0;
    }
    else {
        temp_r0 = sub_main_004E8B3C(arg0->m_11c, arg2);
        temp_r0_c = temp_r0;
        var_r6 = 0;
        temp_r5 = arg1 * 3;
        if (temp_r0_c != 0) {
            if (!(temp_r5 < 0x42U)) {
                var_r1 = var_r6;
            }
            else {
                var_r1 = arg0->m_4[temp_r5];
            }
            if (var_r1 > temp_r0_c) {
                return 0;
            }
        }
        temp_r0_2 = temp_r5 + 1;
        if ((temp_r0_2 < 0x42U) && (arg0->m_4[temp_r0_2] != 0)) {
            temp_r1 = (u32) (sub_main_0015EC24(arg0->m_13c, arg0->m_4[temp_r0_2]) >> 32);
            temp_r0_3 = temp_r5 + 2;
            if (temp_r0_3 < 0x42U) {
                var_r6 = arg0->m_4[temp_r0_3];
            }
            if (temp_r1 != var_r6) {
                /* Duplicate return node #11. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return 1;
        }
        return 1;
    }
}
