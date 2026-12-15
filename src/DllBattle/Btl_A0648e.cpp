#include "types.h"

u32 f_DllBattle_00071668(u8 key);
u32 f_DllBattle_0006B618(u32 a, u32 b);
u32 f_DllBattle_000504E4(u8 a, u32 b);
void f_DllBattle_0004EBBC(u32 a, u32 b, u32 c);
u32 f_DllBattle_00050648(u32 a);
void f_DllBattle_00050DC0(u32 a, u32 b);

//! DllBattle:0x000C6840 f_DllBattle_000C6840
void f_DllBattle_000C6840(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c) {
        f_DllBattle_0006B618(0x2d, (u8)(f_DllBattle_00071668(0x2d) + 1));
    }
}

//! DllBattle:0x000C7484 f_DllBattle_000C7484
void f_DllBattle_000C7484(u32 a, u32 b, u32 c) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(2), c)) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

// C8618: shape known (*p = f_6B618(0x21, -f_71668(0x21)) if f_71668(2)==c) but r4/r5 swap not fixed

static void TestAndRun(u32 b, u32 c, u32 k);

//! DllBattle:0x000C94C0 f_DllBattle_000C94C0
void f_DllBattle_000C94C0(u32 a, u32 b, u32 c) {
    TestAndRun(b, c, 2);
}

//! DllBattle:0x000C9E9C f_DllBattle_000C9E9C
void f_DllBattle_000C9E9C(u32 a, u32 b, u32 c) {
    TestAndRun(b, c, 1);
}

//! DllBattle:0x000C9F00 f_DllBattle_000C9F00
void f_DllBattle_000C9F00(u32 a, u32 b, u32 c) {
    TestAndRun(b, c, 5);
}

//! DllBattle:0x000C9F84 f_DllBattle_000C9F84
void f_DllBattle_000C9F84(u32 a, u32 b, u32 c) {
    TestAndRun(b, c, 6);
}

//! DllBattle:0x000B0370 f_DllBattle_000B0370
void f_DllBattle_000B0370(u32 a, u32 b, u32 c) {
    if (!f_DllBattle_00050648(b) && f_DllBattle_00071668(4) == c) {
        f_DllBattle_0006B618(0x4c, 1);
    }
}

//! DllBattle:0x000B1C88 f_DllBattle_000B1C88
void f_DllBattle_000B1C88(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(4) == c && f_DllBattle_00071668(0x1b) == 2) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000B49EC f_DllBattle_000B49EC
void f_DllBattle_000B49EC(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(2) == c && (s32)f_DllBattle_00071668(0x33) > 0) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000B8C60 f_DllBattle_000B8C60
void f_DllBattle_000B8C60(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x53) != 0) {
        f_DllBattle_0006B618(0x3b, 2);
    }
}

//! DllBattle:0x000B9518 f_DllBattle_000B9518
void f_DllBattle_000B9518(u32 a, u32 b, u32 c) {
    if (f_DllBattle_00071668(3) == c && f_DllBattle_00071668(0x15) == 10) {
        f_DllBattle_0006B618(0x39, 8);
    }
}

static void TestAndRun(u32 b, u32 c, u32 k) {
    if (f_DllBattle_00071668(2) == c) {
        f_DllBattle_0004EBBC(b, c, k);
    }
}
