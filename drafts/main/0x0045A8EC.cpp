//@flags: O2
//! 0x0045A8EC sub_main_0045A8EC
#include "types.h"
extern "C" void sub_main_0045A8EC(u8 *param_1) {
    u32 i = 0;
    u8 *p = param_1 + 0x640;
    u8 zero = (u8)i;
    do {
        u8 cur = p[0x3d8];
        p[0x3d6] = zero;
        p[0x3d7] = zero;
        p[0x3d8] = (u8)(cur & ~0x3f);
        i++;
        p += 0x3e0;
    } while (i < 0x1e);
}
