//@flags: fpreg
//! 0x00397AF0 sub_main_00397AF0
#include "types.h"

extern "C" void sub_main_00397AF0(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x154) != 0) {
        s32 (**fp5c)(u8 *) = (s32 (**)(u8 *))(*(u8 **)arg0 + 0x5C);
        s32 r4 = (*fp5c)(arg0);
        if (r4 >= 0) {
            s32 (**fp58)(u8 *) = (s32 (**)(u8 *))(*(u8 **)arg0 + 0x58);
            s32 ip = (*fp58)(arg0);
            s32 var_r6;
            s32 var_r0 = 0;
            if (ip > 0) {
                var_r6 = -2;
                s32 temp_r3 = (s32)((u32)var_r6 >> 0x10);
                do {
                    if (r4 >= 0 && var_r0 >= 0) {
                        s32 var_r1 = (u16)var_r0;
                        if (var_r1 != temp_r3) {
                            u8 *c28 = *(u8 **)(arg0 + 0x28);
                            u8 *tab = *(u8 **)(c28 + 0x70);
                            do {
                                var_r1 = *(u16 *)(tab + var_r1 * 100 + 4);
                                if (var_r1 == r4) {
                                    *(s32 *)(*(u8 **)(arg0 + 0x154) + var_r0 * 8) = var_r6;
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
