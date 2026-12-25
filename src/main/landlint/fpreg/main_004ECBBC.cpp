//@flags: fpreg
//! 0x004ECBBC sub_main_004ECBBC
#include "types.h"
#include "NwMathCamera.h"
#include "Unk_TriMesh_004EE128.h"
using namespace nw::math;

template <class A, class B> inline void SubTo(Vec3 *o, const A *a, const B *b)
{
    o->x = a->x - b->x;
    o->y = a->y - b->y;
    o->z = a->z - b->z;
}

template <class B> inline Vec3 Sub(const Vec3 *a, const B *b)
{
    Vec3 o;
    o.x = a->x - b->x;
    o.y = a->y - b->y;
    o.z = a->z - b->z;
    return o;
}

extern "C" f32 sub_main_004ECBBC(const Unk_TriMesh_004EE128<Vec4> *mesh, Vec3 *normal,
                                 const Unk_TriCell_004EE128 *cell, const Vec3 *p, const Vec3 *q)
{
    Vec3 qp = Sub(p, q);
    f32 best = 2.0f;
    s32 i = cell->start;
    for (; i < cell->start + cell->num; i += 3) {
        const Vec4 &a = mesh->verts[i];
        const Vec4 &b = mesh->verts[i + 1];
        const Vec4 &c = mesh->verts[i + 2];
        Vec3 ab;
        SubTo(&ab, &b, &a);
        Vec3 ac;
        SubTo(&ac, &c, &a);
        Vec3 n;
        VEC3Cross(&n, &ab, &ac);
        f32 d = VEC3Dot(&qp, &n);
        if (d <= 0.0f) {
            continue;
        }
        Vec3 ap = Sub(p, &a);
        f32 t = VEC3Dot(&ap, &n);
        if (0.0f > t || t > d) {
            continue;
        }
        Vec3 e;
        VEC3Cross(&e, &qp, &ap);
        f32 v = VEC3Dot(&ac, &e);
        f32 eps = d * 2.0e-7f;
        f32 lo = -eps;
        if (v < lo) {
            continue;
        }
        f32 hi = d + eps;
        if (v > hi) {
            continue;
        }
        f32 w = -VEC3Dot(&ab, &e);
        if (w < lo) {
            continue;
        }
        if (v + w > d + eps) {
            continue;
        }
        f32 r = t / d;
        if (r < best) {
            best = r;
            *normal = n;
        }
    }
    return best;
}
