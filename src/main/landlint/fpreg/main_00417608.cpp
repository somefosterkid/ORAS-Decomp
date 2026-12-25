//@flags: fpreg
//! 0x00417608 sub_main_00417608
#include "types.h"
#include "main/Unk_WStrLen.h"
#include "main/sub_main_00417608.h"

extern "C" void sub_main_00417608(s8 *dst, s32 size, const u16 *src) {
    s8 temp_r1_2_in;
    s32 var_gt;
    s32 var_r0;
    s32 var_r1;
    s8 temp_r1;
    s8 temp_r2;
    s8 temp_r1_2;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    const u16 *temp_r2_2;
    s8 *temp_r2_3;
    Unk_WStrLen(src);
    if (size <= 0) {
        var_r0 = 0;
    } else {
        var_r0 = size & 1;
        for (var_r1 = 0; var_r0 > var_r1; var_r1 += 1) {
            var_r2 = src[var_r1];
            if (!((u32) (var_r2 - 0x61) > 0x19U)) {
                var_r2 -= 0x20;
            }
            temp_r2 = (s8) var_r2;
            dst[var_r1] = temp_r2;
            if (temp_r2 == 0) {
                return;
            }
        }
    }
    if (var_r0 >= size) {
        return;
    }
    for (;;) {
        temp_r2_2 = src + var_r0;
        var_r1_2 = temp_r2_2[0];
        if (!((u32) (var_r1_2 - 0x61) > 0x19U)) {
            var_r1_2 -= 0x20;
        }
        temp_r1 = (s8) var_r1_2;
        dst[var_r0] = temp_r1;
        if (temp_r1 != 0) {
            var_r1_3 = temp_r2_2[1];
            if (!((u32) (var_r1_3 - 0x61) > 0x19U)) {
                var_r1_3 -= 0x20;
            }
            temp_r2_3 = dst + var_r0;
            temp_r1_2 = (s8) var_r1_3;
            temp_r1_2_in = temp_r1_2;
            var_gt = (s32) temp_r1_2_in > 0;
            {
                s8 *at_2 = &temp_r2_3[1];
                *at_2 = temp_r1_2_in;
            }
            if (temp_r1_2_in != 0) {
                var_r0 += 2;
                var_gt = size > var_r0;
            }
            if (!var_gt || temp_r1_2_in == 0) {
                return;
            }
        } else {
            return;
        }
    }
}
