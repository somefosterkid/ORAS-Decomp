//@flags: fpreg
//! 0x003A868C sub_main_003A868C
#include "types.h"
#include "main/Unk_main_003C00E0.h"
extern "C" void sub_main_003A868C(Unk_Mtx34 *m) {
    f32 a = m->w[0][1], b = m->w[0][2], c = m->w[1][1], d = m->w[1][2], e = m->w[2][1], f = m->w[2][2];
    m->w[0][1] = -b;
    m->w[0][2] = a;
    m->w[1][1] = -d;
    m->w[1][2] = c;
    m->w[2][1] = -f;
    m->w[2][2] = e;
}
