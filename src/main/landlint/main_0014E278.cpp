//! 0x0014E278 sub_main_0014E278
#include "types.h"


extern "C" u32 sub_main_0014E278(u16 *dst, const u16 *src, u32 n)
{
    u32 count = 0;
    if (n != 0) {
        while (n != 0) {
            u16 c = *src;
            *dst = c;
            if (c == 0x10) {
                u32 size = src[1] + 2;
                if (n > size) {
                    n -= size;
                    count += size;
                    while (size-- != 0) {
                        *++dst = *++src;
                    }
                } else {
                    *dst = 0;
                    break;
                }
            } else if (c == 0) {
                break;
            } else {
                dst++;
                src++;
                count++;
                n--;
            }
        }
        if (n == 0 && count != 0) {
            count--;
            dst[-1] = 0;
        }
    }
    return count;
}
