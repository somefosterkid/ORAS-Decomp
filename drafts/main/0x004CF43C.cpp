//@flags: O2
//! 0x004CF43C sub_main_004CF43C
#include "types.h"
#include "main/sub_main_004CF43C.h"
extern u8 data_005A439C[];
extern u8 data_005A449C[];
extern "C" s32 sub_main_004CF43C(Unk_main_ClearBits *arg0, u32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r6;
    s32 temp_sl;
    s32 var_ip;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r0;
    u32 temp_r4;
    u8 temp_r2_2;
    s32 temp_r6_2;
    s32 var_r3_3;
    u8 var_r3_2;
    var_r2 = arg2;
    temp_r0 = arg0->m_0;
    if ((u32) (arg1 + var_r2) >= temp_r0) {
        var_r2 = temp_r0 - arg1;
    }
    u32 h10 = arg1;
    if (var_r2 == 0) {
        var_r0 = 0;
    } else {
        u32 h9 = 8 - (h10 & 7);
        u32 h3 = h10;
        temp_r0_2 = h3 + var_r2;
        u32 h1 = (u32) (temp_r0_2 - 1) >> 3;
        var_r8 = temp_r0_2 & 7;
        s32 h8 = 8 - (h10 & 7);
        temp_r2 = h8;
        temp_r4 = h10 >> 3;
        if (var_r8 == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        temp_r6 = var_r1 + (h1);
        temp_r2 = h9;
        var_r1_2 = 0;
        if (temp_r4 == temp_r6) {
            var_r8 = 0;
            var_r1_2 = 8 - (temp_r0_2 & 7);
        }
        s32 h11 = 0;
        var_r3 = temp_r2 - var_r1_2;
        var_r1_3 = 0;
        var_r0 = h11;
        u32 h5 = temp_r4;
        if (var_r3 > 0) {
            var_ip = 0;
            do {
                if (arg0->m_C[h5] & (1 << ((temp_r2 - var_ip) - 1))) {
                    var_r1_3 = 0;
                } else {
                    var_r1_3 += 1;
                    if (var_r0 < var_r1_3) {
                        var_r0 = var_r1_3;
                    }
                }
                var_r3 -= 1;
                var_ip += 1;
            } while (var_r3 != 0);
        }
        var_r4 = temp_r4 + 1;
        if ((temp_sl = (temp_r6 - var_r4) + 1) > 1) {
            var_r7 = 1;
            do {
                temp_r6_2 = arg0->m_C[var_r4];
                s32 h4 = temp_r6_2;
                if (!(data_005A439C[temp_r6_2] != 8)) {
                    var_r1_3 += 8;
                    if (var_r0 < var_r1_3) {
                        var_r0 = var_r1_3;
                    }
                } else {
                    temp_r2_2 = data_005A449C[temp_r6_2];
                    if ((u32) temp_r2_2 <= 8U) {
                        var_r3_2 = temp_r2_2;
                    } else {
                        var_r3_2 = 8;
                    }
                    temp_r1 = var_r1_3 + var_r3_2;
                    if (var_r0 < temp_r1) {
                        var_r0 = temp_r1;
                    }
                    var_r1_3 = 0;
                    if ((s32) (8 - temp_r2_2) > 0) {
                        var_r3_3 = 0;
                        s32 var_ip_2 = 8 - temp_r2_2;
                        do {
                            s32 h2 = temp_r2_2 + var_r3_3;
                            s32 h7 = h4;
                            if ((0x80U >> (h2)) & h7) {
                                var_r1_3 = 0;
                            } else {
                                var_r1_3 += 1;
                                if (var_r0 < var_r1_3) {
                                    var_r0 = var_r1_3;
                                }
                            }
                            var_ip_2 -= 1;
                            var_r3_3 += 1;
                        } while (var_ip_2 != 0);
                    }
                }
                var_r7 += 1;
                var_r4 += 1;
            } while (temp_sl > var_r7);
        }
        if (var_r8 > 0) {
            var_r2_2 = 0;
            do {
                u8 * h6 = &arg0->m_C[var_r4];
                u32 h0 = *h6 & (0x80U >> var_r2_2);
                if (!(h0)) {
                    var_r1_3 += 1;
                    if (var_r0 < var_r1_3) {
                        var_r0 = var_r1_3;
                    }
                } else {
                    var_r1_3 = 0;
                }
                var_r8 -= 1;
                var_r2_2 += 1;
            } while (var_r8 != 0);
        }
    }
    return var_r0;
}
