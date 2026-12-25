//@flags: fpreg
//! 0x004D0054 sub_main_004D0054
#include "types.h"
#include "main/sub_main_004D0054.h"

extern "C" void sub_main_004D0054(const Mtx34 *src, Mtx34 *dst)
{
    f32 a, b, c;
    a = src->m[0][1];
    b = src->m[0][2];
    c = src->m[0][3];
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = a;
    dst->m[0][2] = b;
    dst->m[0][3] = c;
    a = src->m[1][1];
    b = src->m[1][2];
    c = src->m[1][3];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = a;
    dst->m[1][2] = b;
    dst->m[1][3] = c;
    a = src->m[2][1];
    b = src->m[2][2];
    c = src->m[2][3];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = a;
    dst->m[2][2] = b;
    dst->m[2][3] = c;
}
