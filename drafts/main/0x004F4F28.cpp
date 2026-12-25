//! 0x004F4F28 sub_main_004F4F28
#include "types.h"
// fdlibm k_sin.c (__kernel_sin): sin(x + y) on [-pi/4, pi/4], iy = 0 when y is known to be 0; a tiny x is returned
// as is after the library's classify (4: subnormal) raised underflow
extern "C" double sub_main_004F4E98(const double *coef, int n, double z);
extern "C" __softfp int sub_main_002FF4D0(double x);
extern "C" void sub_main_00195A60(void);
extern const double data_005BFE7C[5];
#define __HI(x) *(1 + (int *)&x)
extern "C" double sub_main_004F4F28(double x, double y, int iy)
{
    double z, r, v;
    int ix;
    ix = __HI(x) & 0x7fffffff;
    if (ix < 0x3e400000) {
        if (sub_main_002FF4D0(x) == 4) sub_main_00195A60();
        return x;
    }
    z = x * x;
    v = z * x;
    r = sub_main_004F4E98(data_005BFE7C, 5, z);
    if (iy == 0) return x + v * (-1.66666666666666324348e-01 + z * r);
    double x_s = x;
    return x_s - ((z * (0.5 * y - v * r) - y) - v * -1.66666666666666324348e-01);
}
