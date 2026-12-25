//@flags: fpregO2
//! 0x004155CC sub_main_004155CC
#include "types.h"
#include "main/sub_main_004155CC.h"
#include "main/Unk_WStrLen.h"
#include "main/sub_main_00102DD8.h"

extern "C" void sub_main_004155CC(void *dst, s32 len, const u16 *src) {
    s32 temp_r0 = Unk_WStrLen(src);
    s32 temp_r1 = temp_r0 + 1;
    s32 var_r4 = temp_r0 - 1;
    s32 var_r0 = 1;
    if (temp_r1 > 1) {
        do {
            if (src[var_r4] == 0x2F) {
                break;
            }
            var_r0 += 1;
            var_r4 -= 1;
        } while (temp_r1 > var_r0);
    }
    if (var_r4 >= 0) {
        sub_main_00102DD8(dst, src, var_r4);
        static_cast<u16 *>(dst)[var_r4] = 0;
    }
}
