//! 0x0014E1A8 sub_main_0014E1A8
#include "types.h"
extern "C" u32 sub_main_0014E1A8(u16 *dst, const u16 *src) {
    u32 i = 0;
    do {
        u16 c = *src;
        *dst = c;
        if (c == 0x10) {
            const u16 *tag = src;
            s32 length = src[1];
            length += 2;
            src += length;
            s32 size = reinterpret_cast<const u8 *>(src) - reinterpret_cast<const u8 *>(tag);
            i += size >> 1;
            if (size >> 1 > 0) {
                for (s32 j = 1; j <= size >> 1; j++) dst[j] = tag[j];
                dst += size >> 1;
            }
        }
        if (*dst == 0) break;
        i++;
        dst++;
        src++;
        if (i >= 0x800) {
            i--;
            *dst = 0;
            break;
        }
    } while (true);
    return i;
}
