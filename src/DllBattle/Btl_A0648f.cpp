#include "types.h"

u32 f_DllBattle_00071668(u8 key);
void f_DllBattle_0006B618(u32 a, u32 b);
void f_DllBattle_000BF9B0(u32 a, u32 b, u8 c);
void f_DllBattle_00051108(u32 a);

//! DllBattle:0x000BA164 f_DllBattle_000BA164
void f_DllBattle_000BA164(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x22) == 3) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C2D08 f_DllBattle_000C2D08
void f_DllBattle_000C2D08(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x22) == 3) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C3274 f_DllBattle_000C3274
void f_DllBattle_000C3274(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x22) == 3) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C10F4 f_DllBattle_000C10F4
void f_DllBattle_000C10F4(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x22) == 5) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C1D14 f_DllBattle_000C1D14
void f_DllBattle_000C1D14(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x22) == 4) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C3050 f_DllBattle_000C3050
void f_DllBattle_000C3050(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x22) == 4) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C51D8 f_DllBattle_000C51D8
void f_DllBattle_000C51D8(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x16) == 4) {
        f_DllBattle_0006B618(0x39, 7);
    }
}

//! DllBattle:0x000BA4B0 f_DllBattle_000BA4B0
void f_DllBattle_000BA4B0(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_000BF9B0(b, c, f_DllBattle_00071668(6));
    }
}

//! DllBattle:0x000BFB68 f_DllBattle_000BFB68
void f_DllBattle_000BFB68(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(3) == c && *p != 0) {
        f_DllBattle_0006B618(0x31, 0x96);
    }
}

//! DllBattle:0x000C3550 f_DllBattle_000C3550
void f_DllBattle_000C3550(u32 a, u32 b, u32 c, u32* p) {
    if (f_DllBattle_00071668(2) == c && *p != 0) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000BFD7C f_DllBattle_000BFD7C
void f_DllBattle_000BFD7C(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x20, 10);
    }
}

//! DllBattle:0x000C3000 f_DllBattle_000C3000
void f_DllBattle_000C3000(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c && f_DllBattle_00071668(0xc) != 8) {
        f_DllBattle_00051108(a);
    }
}
