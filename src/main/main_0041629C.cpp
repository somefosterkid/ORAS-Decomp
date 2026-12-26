//~ 0x0041629C sub_main_0041629C
#include "types.h"

extern "C" s32 sub_main_0041629C(s32 *ptr, u16 *ptr2, s32 count) {
    s32 *ptr3 = ptr;
    u16 c;
    if (count <= 0) {
        return 0;
    }
    int const &c0 = 0; *ptr = c0;
    while (--count >= 0 && (c = *ptr2) != 0) {
        if ((u32)(c - 0x30) >= 0xAU) {
            return 0;
        }
        ptr2++;
        s32 v = *ptr3 * 0xA - 0x30;
        *ptr3 = v + c;
    }
    return 1;
}
