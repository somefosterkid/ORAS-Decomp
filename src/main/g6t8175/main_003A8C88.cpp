//! 0x003A8C88 sub_main_003A8C88
#include "main/Unk_main_003AEB00.h"
extern "C" void sub_main_003A8C88(Unk_Mtx34 *p, f32 s, f32 c) {
    f32 a0 = p->w[0][0], b0 = p->w[0][1];
    f32 a1 = p->w[1][0], b1 = p->w[1][1];
    f32 a2 = p->w[2][0], b2 = p->w[2][1];
    p->w[1][0] = b1 * s + a1 * c;
    p->w[1][1] = b1 * c - a1 * s;
    p->w[0][0] = b0 * s + a0 * c;
    p->w[0][1] = b0 * c - a0 * s;
    p->w[2][0] = b2 * s + a2 * c;
    p->w[2][1] = b2 * c - a2 * s;
}
