//@flags: libm
//! 0x004F4D90 sub_main_004F4D90
#include "types.h"
// fdlibm k_cos.c (__kernel_cos): cos(x + y) on [-pi/4, pi/4]; the polynomial in z = x*x is the shared helper
// sub_main_004F4E98 over the coefficient table (C1..C6)
extern "C" double sub_main_004F4E98(const double *coef, int n, double z);
extern const double data_005BFD5C[6];
#define __HI(x) *(1 + (int *)&x)
#define __LO(x) *(int *)&x
extern "C" double sub_main_004F4D90(double x, double y)
{
  double y_l = y;
    int kHeld6 = 6;
    double a, hz, z, r, qx, t, h;
    int ix;
    ix = __HI(x) & 0x7fffffff;
    if (ix < 0x3e400000) {
        if ((int)x == 0) return 1.0;
    }
    z = x * x;
    r = z * sub_main_004F4E98(data_005BFD5C, kHeld6, z);
    t = z * r - x * y_l;
    h = 0.5 * z;
    if (ix < 0x3FD33333)
        return 1.0 - (h - t);
    if (ix > 0x3fe90000) {
        qx = 0.28125;
    } else {
        __HI(qx) = ix - 0x00200000;
        __LO(qx) = 0;
    }
    hz = h - qx;
    a = 1.0 - qx;
    return a - (hz - t);
}
