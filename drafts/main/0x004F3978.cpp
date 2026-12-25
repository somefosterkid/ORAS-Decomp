//@flags: libm
//! 0x004F3978 sub_main_004F3978
#include "types.h"
#include "main/Unk_ArmLibm.h"

static inline bool IsNan(s32 hi, u32 lo) { return (hi | ((lo | -lo) >> 31)) > 0x7ff00000; }
static inline s32 IsNan2(s32 hi, u32 lo) { return (u32)(hi | ((lo | -lo) >> 31)) > 0x7ff00000; }
extern "C" double sub_main_004F3978(double y, double x)
{
    s32 hx;
    u32 ly;
    s32 ix;
    u32 lx;
    s32 m;
    s32 iy;
    s32 hy;
    s32 k;
    double z;
    hy = DoubleHigh(y);
    hx = DoubleHigh(x);
    ix = hx & 0x7fffffff;
    lx = DoubleLow(x);
    iy = hy & 0x7fffffff;
    ly = DoubleLow(y);
    if (IsNan(ix, lx) || IsNan(iy, ly))
        return x + y;
    if ((u32)((DoubleHigh(x) - 0x3ff00000) | lx) == 0)
        return sub_main_00507014(y);
    m = ((hx >> 30) & 2) | ((u32)hy >> 31);
    if ((ly | iy) == 0) {
        switch (m) {
        case 0:
        case 1: return y;
        case 2: return 3.14159265358979311600e+00;
        case 3: return -3.14159265358979311600e+00;
        }
    }
    if ((ix | lx) == 0)
        return (hy < 0) ? -1.57079632679489655800e+00 : 1.57079632679489655800e+00;
    if (ix == 0x7ff00000) {
        if (iy == 0x7ff00000) {
            ix &= ~0x40000000;
            iy &= ~0x40000000;
            DoubleHigh(y) = iy;
            DoubleHigh(x) = ix;
        } else {
            switch (m) {
            case 0: return data_005BFD8C;
            case 1: return -data_005BFD8C;
            case 2: return 3.14159265358979311600e+00;
            case 3: return -3.14159265358979311600e+00;
            }
        }
    }
    if (iy == 0x7ff00000)
        return (hy < 0) ? -1.57079632679489655800e+00 : 1.57079632679489655800e+00;
    k = (iy - ix) >> 20;
    if (k > 60)
        z = 1.57079632679489655800e+00;
    else if (hx < 0 && k < -60)
        z = 0.0;
    else
        z = sub_main_00507014(sub_main_00509F50(y / x));
    switch (m) {
    case 0: return z;
    case 1:
        DoubleHigh(z) = DoubleHigh(z) ^ 0x80000000;
        return z;
    case 2: return 3.14159265358979311600e+00 - (z - 1.2246467991473531772e-16);
    default: return (z - 1.2246467991473531772e-16) - 3.14159265358979311600e+00;
    }
}

