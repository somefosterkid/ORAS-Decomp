//@flags: O2
//! 0x0040B314 sub_main_0040B314
#include "types.h"

struct Rec6C {
    u8 pad0[0xc];
    u8 a;
    u8 b;
    u8 c;
    u8 pad1[0x11];
    u8 d;
    u8 pad2[0x6c - 0x21];
};

struct Rec40 {
    u32 magic;
    u32 f4;
    u32 f8;
    u32 fc;
    u32 f10;
    s16 f14;
    s16 f16;

    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    float f28;
    u32 f2c;
    u32 f30;
    u32 f34;
    u32 f38;
    u32 f3c;
};

extern "C" void sub_main_0040F348(void *, s32);
extern "C" void sub_main_00410EF4(Rec6C *, int);

static void body(Rec40 *p, u32 k) {
    Rec6C t;
    p->f4 = k; p->f8 = k; p->fc = k; p->f10 = k; p->f14 = k;
    p->f18 = k; p->f1c = k; p->f20 = k; p->f24 = k; p->f28 = k;
    p->f2c = k; p->f30 = k; p->f34 = k; p->f38 = k;
    p->magic = 0x31534433;
    p->f28 = 0.0f;
    sub_main_0040F348(&p->f8, 0);
    sub_main_00410EF4(&t, k);
    p->f4 = t.a;
    p->f14 = t.b;
    int kHeldF80 = 0xF80;
    p->f30 = (p->f30 & ~0xF80u) | ((t.d << 7) & kHeldF80);
    p->f30 = (p->f30 & ~0xFF000u & ~0xFF00000u) | ((u32)t.c << 12);
}

static inline void TwinHeld(Rec40 * p, int kHeld)
{
    body(p, kHeld);
}

extern "C" void sub_main_0040B314(Rec40 *p) {
    TwinHeld(p, 0);
}
