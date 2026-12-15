#include "types.h"

u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 a, u32 b);
u32 f_DllBattle_0004FEFC(u8 a);
u32 f_DllBattle_000657BC(u32 a);
void f_DllBattle_0004ED60(u32 a, u32 b, u32 c, u32 d, u32 e);

//! DllBattle:0x000B585C f_DllBattle_000B585C
void f_DllBattle_000B585C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_0004FEFC(f_DllBattle_00071668(4)) == c) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000B58A4 f_DllBattle_000B58A4
void f_DllBattle_000B58A4(u32 a, u32 b, u32 c) {
    if (f_DllBattle_0004FEFC(f_DllBattle_00071668(3)) == c) {
        f_DllBattle_0006B618(0x46, 1);
    }
}

//! DllBattle:0x000B8A18 f_DllBattle_000B8A18
void f_DllBattle_000B8A18(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x3c, (u8)f_DllBattle_00071668(4));
    }
}

//! DllBattle:0x000C6AF4 f_DllBattle_000C6AF4
void f_DllBattle_000C6AF4(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c) {
        f_DllBattle_0006B618(0x21, f_DllBattle_00071668(0x21) * 2);
    }
}

//! DllBattle:0x000C80C0 f_DllBattle_000C80C0
void f_DllBattle_000C80C0(u32 a, u32 b, u32 c) {
    f_DllBattle_0004ED60(b, c, 1, f_DllBattle_000657BC(1), 0x1e);
}

//! DllBattle:0x000C948C f_DllBattle_000C948C
void f_DllBattle_000C948C(u32 a, u32 b, u32 c) {
    f_DllBattle_0004ED60(b, c, 5, f_DllBattle_000657BC(5), 0x1e);
}

//! DllBattle:0x000CA6B0 f_DllBattle_000CA6B0
void f_DllBattle_000CA6B0(u32 a, u32 b, u32 c) {
    f_DllBattle_0004ED60(b, c, 4, f_DllBattle_000657BC(4), 0x1e);
}

//! DllBattle:0x000CB0D4 f_DllBattle_000CB0D4
void f_DllBattle_000CB0D4(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_00071668(0xc) == 7) {
        *p = 0;
    }
}
