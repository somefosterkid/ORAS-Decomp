//@flags: fpregO2
//! 0x004155CC sub_main_004155CC
#include "types.h"
#include "main/sub_main_004155CC.h"
#include "main/Unk_WStrLen.h"
#include "main/sub_main_00102DD8.h"

extern "C" void sub_main_004155CC(void *dst, s32 len, const u16 *src) {
    s32 value = Unk_WStrLen(src);
    s32 value2 = value + 1;
    s32 length = value - 1;
    s32 count = 1;
    if (value2 > 1) {
        do {
            if (src[length] == 0x2F) {
                break;
            }
            count += 1;
            length -= 1;
        } while (value2 > count);
    }
    if (length >= 0) {
        sub_main_00102DD8(dst, src, length);
        static_cast<u16 *>(dst)[length] = 0;
    }
}
