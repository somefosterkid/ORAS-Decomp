//! 0x001F451C sub_main_001F451C
#include "types.h"
extern "C" int sub_main_0012403C(u8 *);
extern "C" void sub_main_00146078(u32);
extern "C" u8 *sub_main_001F451C(u8 *arg0) {
    u32 *h = (u32 *)(arg0 + 4);
    u32 v = *h;
    if ((v & ~1u) != 0) {
        if ((v & 1) != 0) {
            sub_main_00146078(v);
        }
        sub_main_0012403C((u8 *)(*h & ~1u));
        u32 zero = 0;
        *h = zero;
    }
    return (u8 *)h - 4;
}
