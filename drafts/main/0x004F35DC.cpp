//@flags: libm
//! 0x004F35DC sub_main_004F35DC
#include "types.h"
#include <math.h>
#include "main/Unk_ArmLibm.h"
extern "C" void sub_main_00100B7E(s32 a);
extern "C" __softfp f32 sub_main_005277E4(f32 x);
static inline u32 WordOf(f32 v) { Unk_FloatWord w; w.value = v; return w.bits; }
extern "C" f32 sub_main_004F35DC(f32 x)
{
    u32 k = WordOf(x);
    f32 z, s, hi, lo;
    if ((k << 1) - 0x72000000 > 0x0d000000) {
        if ((k << 1) < 0x72000000) {
            if (sub_main_0018848C(x) == 4) sub_main_001884B8();
            return x;
        }
        if ((k << 1) > 0xff000000) return x + x;
        sub_main_00100B7E(1);
        return 0.0f / 0.0f;
    }
    if ((k << 1) > 0x7e000000) {
        z = (1.0f - fabsf(x)) * 0.5f; s = sub_main_005277E4(z); if (k & 0x80000000) { hi = -1.5703125f; lo = -0.000483826792f; s = -s; } else { hi = 1.5703125f; lo = 0.000483826792f; } s *= -2.0f;
    } else {
        lo = hi = 0.0f; s = x; z = x * x;
    }
    f32 p = 0.16666673f + z * (0.07498761f + z * (0.045020215f + z * (0.026433362f + z * 0.038328305f)));
    return ((lo + s) + s * z * p) + hi;
}
