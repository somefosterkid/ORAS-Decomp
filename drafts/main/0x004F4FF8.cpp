//@flags: O2
//! 0x004F4FF8 sub_main_004F4FF8
#include "types.h"

extern u32 data_005BFC68[];

static inline u32 FloatBits(f32 f)
{
    union { f32 f; u32 u; } v;
    v.f = f;
    return v.u;
}

static inline f32 BitsFloat(u32 u)
{
    union { f32 f; u32 u; } v;
    v.u = u;
    return v.f;
}

extern "C" f32 sub_main_004F4FF8(f32 param_1, u32 *param_2, u32 param_3)
{
    if (param_3 * 2 >= 0xff000000u) {
        *param_2 = 0xffffffffu;
        return param_1;
    }
    u32 m = param_3 << 8 | 0x80000000u;
    s32 e = (s32)((param_3 << 1) >> 24) - 0x78;
    u32 sh = (u32)(e & 0x1f);
    u32 rs = 0x20 - sh;
    const u32 *t = &data_005BFC68[((s32) (e >> 5))];
    const u32 * t_in = t;
    u32 a = (t_in[0] << sh) | (t_in[1] >> rs);
    u32 b = (t[1] << sh) | (t[2] >> rs);
    u32 c = (t[2] << sh) | (t[3] >> rs);
    u64 pa = (u64)a * (u64)m;
    u64 pb = (u64)b * (u64)m;
    u64 pc = (u64)c * (u64)m;
    u64 x = (pc >> 32) + pb;
    u64 y = (x >> 32) + pa;
    u32 w0 = (u32)x;
    u32 w1 = (u32)y;
    u32 w2 = (u32)(y >> 32);
    u32 q = (w2 + 0x20) >> 6;
    *param_2 = q;
    f32 fA = (f32)(s32)(w2 << 26 | (w1 >> 19) << 13);
    f32 fB = (f32)(u32)(w1 << 13);
    f32 fB2 = fB * 1.9073486e-06f;
    f32 fB2_in = fB2;
    f32 fC2 = ((f32)w0) * 3.637979e-12f;
    f32 sum = fA + fB2_in;
    sum = sum + fC2;
    f32 fV = BitsFloat((FloatBits(sum) + 0x800u) & 0xfffff000u);
    f32 d = fV - fA;
    d = d - fB2_in;
    d = fC2 - d;
    f32 res = fV * 1.12649703e-13f + d * 3.6572953e-10f + fV * 3.6561687e-10f;
    if ((param_3 & 0x80000000u) == 0) {
        return res;
    }
    *param_2 = 0x10000000u - q;
    return -res;
}
