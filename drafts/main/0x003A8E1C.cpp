//@flags: fpreg
//! 0x003A8E1C sub_main_003A8E1C
#include "types.h"
#include "MathTypes.h"
#include <math.h>
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

extern "C" Vec3 *sub_main_001484D4(Vec3 *out, const Vec3 *in);

static inline void Normalize(Vec3 &v)
{
    const Vec3 *in = &v;
    sub_main_001484D4(&v, in);
}

static inline f32 SQRT(f32 x) { return sqrtf(x); }

static inline void NormalizeColumn(Vec3 *c, f32 *len)
{
    *len = SQRT(c->x * c->x + c->y * c->y + c->z * c->z);
    f32 inv = 1.0f / *len;
    c->x = c->x * inv;
    c->y = c->y * inv;
    c->z = c->z * inv;
}

static inline void GetColumn(Vec3 *out, const Mtx34 *m, int i)
{
    Vec3 v = MakeVec3(m->m[0][i], m->m[1][i], m->m[2][i]);
    *out = v;
}

extern "C" void sub_main_003A8E1C(Mtx34 *m, f32 *lens)
{
    Vec3 c0;
    Vec3 c1;
    Vec3 c2;
    GetColumn(&c0, m, 0);
    GetColumn(&c1, m, 1);
    GetColumn(&c2, m, 2);
    if (lens == 0) {
        Normalize(c0);
        Normalize(c1);
        Normalize(c2);
    } else {
        f32 twinVec[3];
        NormalizeColumn(&c0, &twinVec[2]);
        {
            Vec3 *c = &c1;
            f32 *len = &twinVec[1];
            *len = SQRT(c->x * c->x + c->y * c->y + c->z * c->z);
            f32 h1 = 1.0f;
            f32 h0 = c->z;
            f32 inv = h1 / *len;
            c->x = c->x * inv;
            c->y = c->y * inv;
            c->z = h0 * inv;
        }
        NormalizeColumn(&c2, &twinVec[0]);
        lens[0] = twinVec[2];
        lens[1] = twinVec[1];
        lens[2] = twinVec[0];
    }
    m->m[0][0] = c0.x;
    m->m[1][0] = c0.y;
    m->m[2][0] = c0.z;
    m->m[0][1] = c1.x;
    m->m[1][1] = c1.y;
    m->m[2][1] = c1.z;
    m->m[0][2] = c2.x;
    m->m[1][2] = c2.y;
    m->m[2][2] = c2.z;
}
