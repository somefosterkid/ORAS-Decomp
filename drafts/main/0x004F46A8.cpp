//@flags: libm
//! 0x004F46A8 sub_main_004F46A8
#include "types.h"
#include <math.h>
#include "main/Unk_ArmLibm.h"
extern "C" void sub_main_00100B7E(s32 a);
extern "C" f32 sub_main_004F4FF8(f32 x, s32 *q);
static inline u32 WordOf(f32 v) { Unk_FloatWord w; w.value = v; return w.bits; }
static inline f32 Reduce(f32 x, s32 *q)
{
    u32 k = WordOf(x);
    if ((k << 1) < 0x7e921fb6) { *q = (k << 1) < 0x73000000 ? -1 : 0; return x; }
    if ((k & 0x7fffffff) < 0x46490e49) {
        f32 n = x * 0.636619747f;
        if (k & 0x80000000) n = (n - 8388608.0f) + 8388608.0f; else n = (n + 8388608.0f) - 8388608.0f;
        s32 i = (s32)n; *q = i & 3;
        return x - n * 1.5703125f - n * 0.000483751297f - n * 7.54953362e-08f - n * 2.56334407e-12f;
    }
    return sub_main_004F4FF8(x, q);
}
extern "C" f32 sub_main_004F46A8(f32 x)
{
    s32 q;
    {
        s32 qq;
        x = Reduce(x, &qq);
        q = qq;
    }
    if (q < 0) {
        u32 k = WordOf(x) << 1;
        if (k < 0xff000000) {
            if (sub_main_0018848C(x) == 4)
                sub_main_001884B8();
            return x;
        }
        if (k == 0xff000000) {
            sub_main_00100B7E(1);
            return 0.0f / 0.0f;
        }
        return x + x;
    }
    f32 z = x * x;
    if (q & 1) {
        x = 1.0f + z * (z * (z * -0.0013597823f + 0.041656293f) + -0.499998957f); return (q & 2) ? -x : x;
    } else {
        x += x * (z * (-0.166666508f + z * (0.00833197869f - z * 0.000194956359f))); if (q & 2) return -x; return x;
    }
}
