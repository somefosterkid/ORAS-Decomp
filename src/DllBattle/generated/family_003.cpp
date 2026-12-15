// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "types.h"
#include "DllBattle/Unk_BtlMonCtx.h"

u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 a, u32 b);
u32 f_DllBattle_0004FD94(u32 a);
u32 f_DllBattle_0004F9EC(u32 a);
u32 f_DllBattle_0004E7BC(u16 v);

//! DllBattle:0x000C8C9C f_DllBattle_000C8C9C
void f_DllBattle_000C8C9C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x15) == 7) {
        f_DllBattle_0006B618(0x4C, 1);
    }
}

//! DllBattle:0x000CD6BC f_DllBattle_000CD6BC
void f_DllBattle_000CD6BC(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004E7BC((u16)f_DllBattle_00071668(0x12))) {
        f_DllBattle_0006B618(0x49, 0x1);
    }
}

//! DllBattle:0x000CEB50 f_DllBattle_000CEB50
void f_DllBattle_000CEB50(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_0004E7BC((u16)f_DllBattle_00071668(0x12))) {
        f_DllBattle_0006B618(0x42, 0x1);
    }
}

//! DllBattle:0x000CEF98 f_DllBattle_000CEF98
void f_DllBattle_000CEF98(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(b))) {
        f_DllBattle_0006B618(0x42, 0x1);
    }
}

