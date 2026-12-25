//@flags: fpreg
//! DllField:0x0002A774 sub_DllField_0002A774
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_LocalPosWatch.h"

extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" void sub_DllField_000019D0(Unk_DllField_LocalPosWatch *o, const Vec3 *pos);

static __forceinline bool IsNear(const Vec3 &a, const Vec3 &b, f32 eps)
{
    f32 z = a.z - b.z;
    f32 y = a.y - b.y;
    f32 x = a.x - b.x;
    return fabsf(x) <= eps && fabsf(y) <= eps && eps >= fabsf(z);
}
static __forceinline void VecSub(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}
static __forceinline void Transpose(Mtx33f *out, const Mtx33f *m)
{
    f32 a, b, c;
    out->m[0][0] = m->m[0][0];
    out->m[1][1] = m->m[1][1];
    out->m[2][2] = m->m[2][2];
    a = m->m[0][1];
    b = m->m[0][2];
    c = m->m[1][2];
    out->m[0][1] = m->m[1][0];
    out->m[0][2] = m->m[2][0];
    out->m[1][2] = m->m[2][1];
    out->m[1][0] = a;
    out->m[2][0] = b;
    out->m[2][1] = c;
}
extern "C" void sub_DllField_0002A774(Unk_DllField_LocalPosWatch *o, const Vec3 *a, const Vec3 *b) {
    Vec3 d;
    Mtx33f t;
    Vec3 p;
    VecSub(&d, a, b);
    Transpose(&t, &o->m_basis);
    sub_DllField_00000B80(&p, &t, &d);
    const f32 &k = 0.00068f;
    if (!IsNear(p, o->m_last, k)) {
        sub_DllField_000019D0(o, &p);
    }
}
