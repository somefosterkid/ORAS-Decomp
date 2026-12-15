#include "types.h"


u32 sub_0039DE78(u32, u32, u32, u32, u32, u32);
u32 f_DllKawaigari_000234EC(u32);
u32 f_DllKawaigari_000029F8();
u32 f_DllKawaigari_00011548(u32, u32, u32, u32, u32);

//! DllKawaigari:0x00000DC0 f_DllKawaigari_00000DC0
u32 f_DllKawaigari_00000DC0(u32 a)
{
    return sub_0039DE78(a, 0, 0, 0, 1, 0);
}

//! DllKawaigari:0x00013740 f_DllKawaigari_00013740
u32 f_DllKawaigari_00013740(u32 a, u32 b, u32 c, u32 d, u32 e)
{
    return f_DllKawaigari_00011548(a, b, c, d, e);
}


// 0x1FA34 (copy 11 u16 from a 54-byte record): armcc merges into word copies, game keeps ldrh/strh; not matched
