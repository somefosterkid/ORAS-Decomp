//@flags: O2
//! 0x004F45C0 sub_main_004F45C0
#include "types.h"
#include "main/Unk_DoubleBits.h"

extern "C" s32 sub_main_004F4A20(double *y, double x);
extern "C" double sub_main_004F4D90(s32 n, double a, double b);
extern "C" double sub_main_004F4F28(s32 n, double a, double b);
extern "C" void sub_main_00100B7E(s32 code);

extern "C" double sub_main_004F45C0(double x) {
    const double zero = 0.0;
    Unk_DoubleBits bits;
    bits.f = x;
    s32 hi = bits.w[1] & 0x7FFFFFFF;
    double y[2];
    s32 n;
    if (hi <= 0x3FE921FB) {
        return sub_main_004F4F28(0, x, zero);
    }
    if (hi == 0x7FF00000) {
        if (bits.w[0] == 0) {
            sub_main_00100B7E(1);
            return zero / zero;
        }
        return x + x;
    }
    if (hi > 0x7FF00000) {
        return x + x;
    }
    n = sub_main_004F4A20(y, x) & 3;
    switch (n) {
    case 0:
        return sub_main_004F4F28(1, y[0], y[1]);
    case 1:
        return sub_main_004F4D90(n, y[0], y[1]);
    case 2:
        return sub_main_004F4F28(1, y[0], y[1]);
    default:
        return -sub_main_004F4D90(n, y[0], y[1]);
    }
}
