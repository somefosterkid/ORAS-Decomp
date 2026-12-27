//@flags: fpreg
//~ 0x003A8A64 sub_main_003A8A64
#include "types.h"
#include "MathTypes.h"

extern "C" void sub_main_003A8A64(Mtx34 *out, const Mtx34 *a, const Mtx34 *b)
{
    Mtx34 *out_c = out;
    f32 a00;
    f32 b12;
    f32 b02;
    f32 a02;
    f32 a12;
    f32 a22;
    f32 b20;
    f32 b21;
    f32 b22;
    f32 a01;
    f32 a10;
    f32 a20;
    f32 a11;
    f32 a21;
    f32 b00;
    f32 b10;
    f32 b11;
    f32 b01;
    a00 = a->m[0][0];
    b00 = b->m[0][0];
    b01 = b->m[0][1];
    b02 = b->m[0][2];
    a10 = a->m[1][0];
    const Mtx34 *a_in = a;
    a20 = a_in->m[2][0];
    a11 = a_in->m[1][1];
    b10 = b->m[1][0];
    b11 = b->m[1][1];
    b12 = b->m[1][2];
    a21 = a_in->m[2][1];
    a01 = a_in->m[0][1];
    b20 = b->m[2][0];
    b21 = b->m[2][1];
    b22 = b->m[2][2];
    a12 = a_in->m[1][2];
    a22 = a_in->m[2][2];
    a02 = a_in->m[0][2];
    out_c->m[0][0] = a00 * b00 + a01 * b10 + a02 * b20;
    out_c->m[0][1] = a00 * b01 + a01 * b11 + a02 * b21;
    out_c->m[0][2] = a00 * b02 + a01 * b12 + a02 * b22;
    out_c->m[1][0] = a10 * b00 + a11 * b10 + a12 * b20;
    out_c->m[1][1] = a10 * b01 + a11 * b11 + a12 * b21;
    out_c->m[1][2] = a10 * b02 + a11 * b12 + a12 * b22;
    out_c->m[2][0] = a20 * b00 + a21 * b10 + a22 * b20;
    out_c->m[2][1] = a20 * b01 + a21 * b11 + a22 * b21;
    out_c->m[2][2] = a20 * b02 + a21 * b12 + a22 * b22;
}
