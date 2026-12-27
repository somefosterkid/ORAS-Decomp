//@flags: fpreg
//! 0x00397AF0 sub_main_00397AF0
#include "types.h"

extern "C" void sub_main_00397AF0(u8 *arg0) {
    u8 * h6 = arg0;
    u8 * h2 = arg0;
    u8 * h8 = h6 + 0x154;
    if (*(s32 *)(h8) != 0) {
        u8 * h3 = h6;
        s32 (**fp5c)(u8 *) = (s32 (**)(u8 *))(*(u8 **)h3 + 0x5C);
        s32 r4 = (*fp5c)(h6);
        s32 h0 = r4;
        if (r4 >= 0) {
            s32 (**fp58)(u8 *) = (s32 (**)(u8 *))(*(u8 **)h6 + 0x58);
            s32 ip = (*fp58)(h2);
            s32 var_r6;
            s32 var_r0 = 0;
            if (ip > 0) {
                var_r6 = -2;
                s32 temp_r3 = (s32)((u32)var_r6 >> 0x10);
                do {
                    if (h0 >= 0 && var_r0 >= 0) {
                        s32 var_r1 = (u16)var_r0;
                        if (var_r1 != temp_r3) {
                            u8 *tab = *(u8 **)(*(u8 **)(h6 + 0x28) + 0x70);
                            do {
                                u8 * h4 = tab + var_r1 * 100;
                                var_r1 = *(u16 *)(h4 + 4);
                                s32 h5 = var_r0;
                                if (var_r1 == h0) {
                                    s32 h1 = h5 * 8;
                                    u8 ** h7 = (u8 **)(h6 + 0x154);
                                    *(s32 *)(*h7 + h1) = var_r6;
                                    break;
                                }
                            } while (var_r1 != temp_r3);
                        }
                    }
                    var_r0 += 1;
                } while (var_r0 < ip);
            }
        }
    }
}
