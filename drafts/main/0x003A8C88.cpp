//! 0x003A8C88 sub_main_003A8C88
#include "types.h"
#include "MathTypes.h"
extern "C" void sub_main_003A8C88(Mtx34 *p, f32 s, f32 c) {
    f32 a0 = p->m[0][0], b0 = p->m[0][1];
    f32 a1 = p->m[1][0], b1 = p->m[1][1];
    f32 a2 = p->m[2][0], b2 = p->m[2][1];
    p->m[1][0] = b1 * s + a1 * c;
    p->m[1][1] = b1 * c - a1 * s;
    p->m[0][0] = b0 * s + a0 * c;
    p->m[0][1] = b0 * c - a0 * s;
    p->m[2][0] = b2 * s + a2 * c;
    p->m[2][1] = b2 * c - a2 * s;
}
