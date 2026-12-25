//! 0x004440B4 sub_main_004440B4
#include "types.h"
#include "proto/sub_0014E380.h"
#define F(p,t,o) (*(t)((u8 *)(p) + (o)))
extern "C" u32 sub_main_004440B4() {
    u8 *s = *F(sub_0014E380(), u8 ***, 0x1c);
    u8 *p = s + 0x282df;
    u32 n = F(s, u32 *, 0x2f790) + *p;
    if (n > 0x1e) n = 0x1e;
    return n;
}
