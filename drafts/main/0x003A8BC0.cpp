//! 0x003A8BC0 sub_main_003A8BC0
#include "types.h"
#include "MathTypes.h"
extern "C" void sub_main_003A8BC0(Mtx34 *p, f32 s, f32 c) {
    Mtx34 * h0 = p;
    f32 a0 = h0->m[0][1], b0 = h0->m[0][2];
    f32 h1 = b0 * s + c * a0;
    f32 a1 = p->m[1][1], b1 = p->m[1][2];
    f32 a2 = p->m[2][1], b2 = p->m[2][2];
    p->m[1][1] = s * b1 + a1 * c;
    p->m[1][2] = b1 * c - a1 * s;
    p->m[0][1] = h1;
    p->m[0][2] = b0 * c - a0 * s;
    p->m[2][1] = b2 * s + a2 * c;
    p->m[2][2] = c * b2 - s * a2;
}
