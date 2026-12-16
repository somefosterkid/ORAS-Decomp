#include "types.h"
#include "proto/sub_DllBattle_0008226C.h"
#include "proto/sub_DllBattle_0006D63C.h"

u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_00050DC0(u32 a, u32 b);
u32 f_DllBattle_0004FEFC(u8 a);
void f_DllBattle_0004EBBC(u32 a, u32 b, u32 c);
void f_DllBattle_0004ECC0(u32 a, u32 b, u32 c, u32 d, u32 e);


// B61D0 (table lookup, inlined helper with this-less arg shuffle) not matched

//! DllBattle:0x000C5750 f_DllBattle_000C5750
void f_DllBattle_000C5750() {
    if (f_DllBattle_00071668(0x16) == 0xc) {
        f_DllBattle_00050DC0(0x32, 0x548);
    }
}

//! DllBattle:0x000C577C f_DllBattle_000C577C
void f_DllBattle_000C577C() {
    if (f_DllBattle_00071668(0x16) == 9) {
        f_DllBattle_00050DC0(0x32, 0x548);
    }
}

//! DllBattle:0x000C1CE4 f_DllBattle_000C1CE4
void f_DllBattle_000C1CE4(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(3) == *p) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}

//! DllBattle:0x000C6E94 f_DllBattle_000C6E94
void f_DllBattle_000C6E94(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_00050DC0(0x36, 0x14CD);
    }
}

//! DllBattle:0x000B53C8 f_DllBattle_000B53C8
void f_DllBattle_000B53C8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_0004FEFC(f_DllBattle_00071668(2)) == c) {
        f_DllBattle_00050DC0(0x36, 0x400);
    }
}

//! DllBattle:0x000B5460 f_DllBattle_000B5460
void f_DllBattle_000B5460(u32 a, u32 b, u32 c) {
    if (f_DllBattle_0004FEFC(f_DllBattle_00071668(2)) == c) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000B1748 f_DllBattle_000B1748
void f_DllBattle_000B1748(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(3) == c && *p == 1) {
        *p = 2;
    }
}

//! DllBattle:0x000CAD4C f_DllBattle_000CAD4C
void f_DllBattle_000CAD4C(u32 a, u32 b, u32 c) {
    f_DllBattle_0004EBBC(b, c, 7);
    f_DllBattle_0004EBBC(b, c, 0xb);
}

//! DllBattle:0x000C9044 f_DllBattle_000C9044
void f_DllBattle_000C9044(u32 a, u32 b, u32 c) {
    f_DllBattle_0004ECC0(b, c, 4, 0x11B, 0);
}

//! DllBattle:0x000C9A74 f_DllBattle_000C9A74
void f_DllBattle_000C9A74(u32 a, u32 b, u32 c) {
    f_DllBattle_0004ECC0(b, c, 3, 0x11A, 0);
}
