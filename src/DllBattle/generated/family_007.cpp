// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"

u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_00050DC0(u32 a, u32 b);

//! DllBattle:0x000CDB90 f_DllBattle_000CDB90
void f_DllBattle_000CDB90(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00071668(0x16) == 9) {
        f_DllBattle_00050DC0(0x32, 0x1400);
    }
}

