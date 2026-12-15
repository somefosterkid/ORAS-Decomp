#include "types.h"
#include <math.h>

u32 f_DllKawaigari_000234EC(u32);
u32 sub_0039DE78(u32, u32, u32, u32, u32, u32);
u32 sub_002FE468(u8*);

//! DllKawaigari:0x0000D9F0 f_DllKawaigari_0000D9F0
u8 f_DllKawaigari_0000D9F0(u8* p, u32 i)
{
    return (*(u16*)(p + (i & ~1u)) >> ((1 - (i & 1)) * 8)) & 0xFF;
}

//! DllKawaigari:0x00010904 f_DllKawaigari_00010904
u32 f_DllKawaigari_00010904(u32 x)
{
    u32 r = (u32)sqrt((f32)x);
    return r << __clz(r);
}

// 0x20A2C / 0x21FB8: FxMtx33 identity (s32, 1.0 = 0x100000); r12 vs r2 for the constant not reproduced

// 0x1FB80 (3x3 fixed-point multiply, loop kept by the game): not matched

u32 sub_0015EC24(u32, u32);

// integer square root by Newton iteration; -21 for 0
//! DllKawaigari:0x00006D20 f_DllKawaigari_00006D20
s32 f_DllKawaigari_00006D20(u32 x)
{
    if (x == 0)
        return -21;
    u32 g = x;
    u32 prev;
    do {
        prev = g;
        g = (sub_0015EC24(x, g) + g) >> 1;
    } while (g < prev);
    return prev;
}

// 0x8C00 (byte table remap loop, 0x438 bytes downward): not matched (5 words, pointer form)

//! DllKawaigari:0x000234DC f_DllKawaigari_000234DC
int f_DllKawaigari_000234DC(int x) {
    if (x < 0) return 0;
    return 0x20;
}
