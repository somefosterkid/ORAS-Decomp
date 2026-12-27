//! 0x003016E0 sub_main_003016E0
#include "types.h"

// the armcc runtime's __aeabi_memclr4: zero n bytes at a word aligned p
//! 0x003016E0 sub_main_003016E0
extern "C" u32 sub_main_003016E0(u32 *p, u32 n)
{
    do {
        s32 h0 = 0;
        *p++ = h0;
        n -= 4;
    } while ((u16)n >= 4);
    u32 h1 = n & 2;
    u8 *b = (u8 *)p;
    if (h1) {
        *(u16 *)b = 0;
        b += 2;
    }
    if ((s16)n & 1073741824) {
        *b = 0;
    }
    return n;
}
