//! 0x0041629C sub_main_0041629C
#include "types.h"

//! 0x0041629C sub_main_0041629C
extern "C" s32 sub_main_0041629C(s32 *ptr, u16 *ptr2, s32 count) {
    u16 c;
    s32 *ptr3 = ptr;
    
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
        u16 value = c;
        u16 value2 = value;
        *ptr3 = v + value2;
    }
    return 1;
}
