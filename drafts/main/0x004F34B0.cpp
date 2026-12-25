//@flags: libm
//! 0x004F34B0 sub_main_004F34B0
#include "types.h"
#include <math.h>
#include "main/Unk_ArmLibm.h"
extern "C" void sub_main_00100B7E(s32 a);
extern "C" __softfp f32 sub_main_005277E4(f32 x);
static inline u32 WordOf(f32 v) { Unk_FloatWord w; w.value = v; return w.bits; }
extern "C" f32 sub_main_004F34B0(f32 x)
{
    u32 k = WordOf(x);
    f32 z, s, hi, lo;
    if ((k << 1) - 0x66000000 > 0x19000000) {
        if ((k << 1) < 0x66000000) return 1.57079637f;
        if ((k << 1) > 0xff000000) return x + x;
        sub_main_00100B7E(1);
        return 0.0f / 0.0f;
    }
    if ((k << 1) > 0x7e000000) {
        z = (1.0f - fabsf(x)) * 0.5f; s = sub_main_005277E4(z); if (!(k & 0x80000000)) { hi = 0.0f; lo = 0.0f; } else { hi = 3.140625f; lo = 0.000967653585f; s = -s; } s *= -2.0f;
    } else {
        hi = 1.5703125f; lo = 0.000483826792f; s = x; z = x * x;
    }
    f32 p = 0.16666673f + z * (0.07498761f + z * (0.045020215f + z * (0.026433362f + z * 0.038328305f)));
    f32 d = lo - s;
    return (d - s * z * p) + hi;
}
