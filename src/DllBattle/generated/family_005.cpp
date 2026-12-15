// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"
#include "DllBattle/Unk_BtlSlot18.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);

//! DllBattle:0x000CC0F8 f_DllBattle_000CC0F8
void f_DllBattle_000CC0F8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x16) == 0x2) {
        f_DllBattle_0006B618(0x19, f_DllBattle_00071668(0x19) + 1);
    }
}

