#include "types.h"

// A packed 32-bit word: bits 3..8 hold a 6-bit field, bits 9..24 a 16-bit field; the word starts as 2.

//! DllBattle:0x0004FD78 f_DllBattle_0004FD78
u32 f_DllBattle_0004FD78(u32 x) {
    u32 v = 2;
    v = (v & ~0x1f8u) | ((x << 3) & 0x1f8);
    v &= ~0x1fffe00u;
    return v;
}

//! DllBattle:0x0004FDE8 f_DllBattle_0004FDE8
u32 f_DllBattle_0004FDE8(u32 x, u32 y) {
    u32 v = 2;
    v = (v & ~0x1f8u) | ((x << 3) & 0x1f8);
    v = (v & ~0x1fffe00u) | (y << 9);
    return v;
}

//! DllBattle:0x0007F738 f_DllBattle_0007F738
u32 f_DllBattle_0007F738(u32 x, u32 y) {
    u32 v = 4;
    v = (v & ~0x1f8u) | ((y << 3) & 0x1f8);
    v = (v & ~0x7e00u) | ((x << 9) & 0x7e00);
    return v;
}
