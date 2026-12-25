//@flags: libm
//! 0x004F3BB0 sub_main_004F3BB0
#include "types.h"
#include "main/Unk_ArmLibm.h"

static inline u32 WordOf(f32 v) { Unk_FloatWord w; w.value = v; return w.bits; }
static inline f32 FloatOf(u32 v) { Unk_FloatWord w; w.bits = v; return w.value; }

// atan2f: the exponents out of range first, then |y| > |x| turned by pi/2, atan of the quotient by a polynomial
extern "C" f32 sub_main_004F3BB0(f32 y, f32 x)
{
    u32 ky = WordOf(y);
    u32 kx = WordOf(x);
    if ((ky << 1) - 0x18000000 >= 0xe5000000 || (kx << 1) - 0x18000000 >= 0xe5000000) {
        if ((ky << 1) > 0xff000000 || (kx << 1) > 0xff000000)
            return y + x;
        if (((ky | kx) << 1) == 0) {
            kx |= 0x7f800000;
            x = FloatOf(kx);
        } else if ((ky << 1) == 0xff000000 && (kx << 1) == 0xff000000) {
            ky &= ~0x40000000;
            y = FloatOf(ky);
            kx &= ~0x40000000;
            x = FloatOf(kx);
        } else if ((ky << 1) == 0xff000000 || (kx << 1) == 0) {
            ky |= 0x7f800000;
            kx &= 0x80000000;
        } else {
            u32 a = kx << 1;
            if ((s32)(a ^ (ky << 1)) >= 0) {
                f32 m = (s32)a >= 0 ? 4294967296.0f : 2.3283064365386963e-10f;
                y *= m;
                x *= m;
                ky = WordOf(y);
                kx = WordOf(x);
            }
        }
    }
    {
        s32 ex = (kx << 1) >> 24, ey = (ky << 1) >> 24;
        s32 k = ey - ex;
        if (k > 27)
            return (ky & 0x80000000) ? -1.57079637f : 1.57079637f;
        if (k < -26) {
            if (kx & 0x80000000)
                return (ky & 0x80000000) ? -3.14159274f : 3.14159274f;
            f32 r = y / x;
            if (sub_main_0018848C(r) == 4)
                sub_main_001884B8();
            return r;
        }
    }
    f32 q, hi, lo;
    if ((ky << 1) > (kx << 1)) {
        if (ky & 0x80000000) {
            hi = -1.5703125f;
            lo = -0.000483826792f;
        } else {
            hi = 1.5703125f;
            lo = 0.000483826792f;
        }
        f32 t = x;
        x = -y;
        y = t;
        u32 tk = kx;
        kx = ky ^ 0x80000000;
        ky = tk;
    } else if (kx & 0x80000000) {
        if (ky & 0x80000000) {
            hi = -3.140625f;
            lo = -0.000967653585f;
        } else {
            hi = 3.140625f;
            lo = 0.000967653585f;
        }
    } else {
        lo = 0.0f;
        hi = lo;
    }
    u32 d = (kx - ky) << 1;
    if (d < 0x1000000) {
        f32 c;
        if ((ky ^ kx) & 0x80000000) {
            c = -0.5f;
            lo -= 2.4562125e-05f;
            hi -= 0.463623047f;
        } else {
            c = 0.5f;
            lo += 2.4562125e-05f;
            hi += 0.463623047f;
        }
        q = (y - c * x) / (y * c + x);
    } else {
        q = y / x;
    }
    f32 z = q * q;
    f32 p = z * (z * (z * (z * -0.0560733564f + 0.104355924f) + -0.142292246f) + 0.199983135f) + -0.333333254f;
    return (lo + q * z * p) + q + hi;
}
