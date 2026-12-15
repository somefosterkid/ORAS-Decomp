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

// Word whose low 3 bits are a type; bits 3..8 a 6-bit field.
//! DllBattle:0x00080230 f_DllBattle_00080230
bool f_DllBattle_00080230(u32 w) {
    if ((w & 7) == 1) {
        return ((w >> 3) & 0x3f) == 15;
    }
    return false;
}

// DIFFER (not matched, 4 forms incl. switch): 0x0007CBFC
void f_DllBattle_0007CBFC(u32* w, u32 v) {
    u32 t = *w & 7;
    if (t == 1 || t == 3) {
        *w = (*w & ~0x2000000u) | (v << 25);
    } else if (t == 4) {
        *w = (*w & ~0x80000000u) | (v << 31);
    } else if (t == 2) {
        *w = (*w & ~0x2000000u) | (v << 25);
    }
}
