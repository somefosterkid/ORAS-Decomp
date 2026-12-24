//@flags: fpreg
//! 0x00411624 sub_main_00411624 //@flags: fpreg
#include "types.h"
#include "proto/sub_001003E8.h"
extern "C" void sub_main_00411624(s8 *dst, s32 n, const u16 *src)
{
    sub_001003E8(reinterpret_cast<const char *>(src));
    s32 i;
    s32 odd;
    if (n > 0) {
        odd = n & 1;
        for (i = 0; i < odd; i++) {
            u32 c = src[i]; if ((u32)(c - 0x61) <= 0x19) c -= 0x20;
            s8 d = c; dst[i] = d;
            if (d == 0) return;
        }
    } else {
        odd = 0;
    }
    for (i = odd; i < n; i += 2) {
        const u16 *p = &src[i];
        u32 c = p[0]; if ((u32)(c - 0x61) <= 0x19) c -= 0x20;
        s8 d = c; dst[i] = d;
        if (d == 0) return;
        c = p[1]; if ((u32)(c - 0x61) <= 0x19) c -= 0x20;
        d = c; dst[i + 1] = d;
        if (d == 0) return;
    }
}
