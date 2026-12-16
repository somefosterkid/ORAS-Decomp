#include "types.h"
#include "proto/f_DllKawaigari_000234EC.h"
#include "proto/sub_002FE468.h"

u32 sub_0019B454(u32, u32);
u32 f_DllKawaigari_000029F8();
u32 f_DllKawaigari_00005EB4(u32, u32, u32, u32, f32, f32);
u32 f_DllKawaigari_0000B398(u32, u32, u32, u32, f32, f32);
u32 f_DllKawaigari_0000A430(u32, u32, u32, u32, u32);

//! DllKawaigari:0x00013948 f_DllKawaigari_00013948
u32 f_DllKawaigari_00013948()
{
    return 0x840;
}

//! DllKawaigari:0x00011760 f_DllKawaigari_00011760
u32 f_DllKawaigari_00011760()
{
    return 0xE1A;
}

//! DllKawaigari:0x00010B54 f_DllKawaigari_00010B54
s32 f_DllKawaigari_00010B54()
{
    s32 r = f_DllKawaigari_000029F8();
    if (r != 0) r = -1;
    return r;
}

//! DllKawaigari:0x00003830 f_DllKawaigari_00003830
s32 f_DllKawaigari_00003830(s32 a, u32 b)
{
    if (a == 1) {
        s32 r = f_DllKawaigari_000234EC(b);
        if (r == 0) return r;
    }
    return -1;
}

//! DllKawaigari:0x00005E68 f_DllKawaigari_00005E68
u32 f_DllKawaigari_00005E68(u32 a, u32 b, u32 c, u32 d, u32 e)
{
    f_DllKawaigari_0000A430(a, c, d, b, e);
    return 0;
}

// give-ups: 2203C (uxth after clz not emitted), 0DE8 (pool word is a relocated pointer), 319C/5E94 (stack struct copy becomes a tail call), 0E28 (strlen-append, extra r4-r6 frame)
