#include "types.h"

//! DllBattle:0x0004F8B8 f_DllBattle_0004F8B8
void f_DllBattle_0004F8B8(u32 *p, u32 v) {
    u32 w = *p;
    u32 t = w & 7;
    if (t == 1 || t == 3) {
        *p = (w & ~0x01FFFE00u) | (v << 9);
        return;
    }
    if (t == 4) {
        *p = (w & 0x80007FFFu) | (v << 15);
        return;
    }
    if (t == 2) {
        *p = (w & ~0x01FFFE00u) | (v << 9);
    }
}
