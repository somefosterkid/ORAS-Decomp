//@flags: fpreg
//! 0x004ECDB8 sub_main_004ECDB8
#include "Unk_TriMesh_004EE128.h"
#include "NwMathCamera.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
typedef Vec4 V;
inline Vec3 Mk(f32 x, f32 y, f32 z) { Vec3 o; o.x = x; o.y = y; o.z = z; return o; }
inline void Unk_MinMaxT(f32 *mn, f32 *mx, f32 a)
{
    f32 o = *mx;
    if (o < a) { *mx = a; } else if (*mn > a) { *mn = a; }
}
#define Unk_MinMaxV(a, b, c) Unk_MinMaxT(&(a), &(b), c)
inline void MinMaxV(Vec3 *mn, Vec3 *mx, const V &a, const V &b, const V &c)
{
    *mx = Mk(a.x, a.y, a.z); *mn = Mk(a.x, a.y, a.z);
    Unk_MinMaxV(mn->x, mx->x, b.x);
    Unk_MinMaxV(mn->x, mx->x, c.x);
    Unk_MinMaxV(mn->y, mx->y, b.y);
    Unk_MinMaxV(mn->y, mx->y, c.y);
    Unk_MinMaxV(mn->z, mx->z, b.z);
    Unk_MinMaxV(mn->z, mx->z, c.z);
}
template <class V>
inline bool HasTri(const Unk_TriHit_004EE128<V> *out, s32 num, const V &v0, const V &v1, const V &v2)
{
    for (s32 j = 0; j < num; j++) {
        const Unk_TriHit_004EE128<V> &h = out[j];
        if (Unk_SamePos_004EE128(*h.v[0], v0) && Unk_SamePos_004EE128(*h.v[1], v1) &&
            Unk_SamePos_004EE128(*h.v[2], v2)) {
            return true;
        }
    }
    return false;
}
inline bool HitPlane(const Vec3 &c, const Vec3 &h, const V &p, const Vec3 &n)
{
    f32 r = fabsf(h.x * n.x) + fabsf(h.y * n.y) + fabsf(h.z * n.z);
    f32 d = (c.x - p.x) * n.x + (c.y - p.y) * n.y + (c.z - p.z) * n.z;
    return fabsf(d) <= r;
}
inline bool HitPlane2(const Vec3 &c, const Vec3 &h, const V &p, const Vec3 &n)
{
    f32 d = (c.x - p.x) * n.x + (c.y - p.y) * n.y + (c.z - p.z) * n.z;
    f32 r = fabsf(h.x * n.x) + fabsf(h.y * n.y) + fabsf(h.z * n.z);
    return fabsf(d) <= r;
}
inline bool Pl_vr(const Vec3 &c, const Vec3 &h, const V &p, Vec3 n)
{
    return fabsf((c.x - p.x) * n.x + (c.y - p.y) * n.y + (c.z - p.z) * n.z) <= fabsf(h.x * n.x) + fabsf(h.y * n.y) + fabsf(h.z * n.z);
}
inline bool Pl_cv(Vec3 c, const Vec3 &h, const V &p, Vec3 n)
{
    return fabsf((c.x - p.x) * n.x + (c.y - p.y) * n.y + (c.z - p.z) * n.z) <= fabsf(h.x * n.x) + fabsf(h.y * n.y) + fabsf(h.z * n.z);
}
inline bool Pl_cvv(Vec3 c, Vec3 h, const V &p, Vec3 n)
{
    return fabsf((c.x - p.x) * n.x + (c.y - p.y) * n.y + (c.z - p.z) * n.z) <= fabsf(h.x * n.x) + fabsf(h.y * n.y) + fabsf(h.z * n.z);
}
inline bool Pl_sub(Vec3 c, const Vec3 &h, const V &p, Vec3 n)
{
    c.x -= p.x; c.y -= p.y; c.z -= p.z;
    return fabsf(c.x * n.x + c.y * n.y + c.z * n.z) <= fabsf(h.x * n.x) + fabsf(h.y * n.y) + fabsf(h.z * n.z);
}
template <class A, class B> inline void SubTo(Vec3 *o, const A *a, const B *b) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; }
inline f32 AbsP(const Vec3 *h, const Vec3 *n) { return fabsf(h->x * n->x) + fabsf(h->y * n->y) + fabsf(h->z * n->z); }
inline bool AddTri(Unk_TriHit_004EE128<V> *out, s32 *num, s32 max, const Unk_TriMesh_004EE128<V> *mesh,
                   const V &v0, const V &v1, const V &v2,
                   const BBox3 &local, const Vec3 &center, const Vec3 &half)
{
    BBox3 tri;
    MinMaxV(&tri.min, &tri.max, v0, v1, v2);
    if (!Unk_HitTri_004EE128(local, tri.min, tri.max)) {
        return false;
    }
    if (HasTri(out, *num, v0, v1, v2)) {
        return false;
    }
    Unk_TriHit_004EE128<V> *hit = &out[*num];
    Unk_Edge_004EE128(&hit->e1, v1, v0);
    Unk_Edge_004EE128(&hit->e2, v2, v0);
    nw::math::VEC3Cross(&hit->normal, &hit->e1, &hit->e2);
    Vec3 d = center;
    d.x -= v0.x;
    d.y -= v0.y;
    d.z -= v0.z;
    Vec3 n = hit->normal;
    f32 s = nw::math::VEC3Dot(&d, &n);
    f32 r = AbsP(&half, &n);
    if (fabsf(s) <= r) {
        hit->owner = mesh;
        hit->v[0] = &v0;
        hit->v[1] = &v1;
        hit->v[2] = &v2;
        ++*num;
        return *num >= max;
    }
    return false;
}
extern "C" void sub_main_004ECDB8(const Unk_TriMesh_004EE128<V> *this_, Unk_TriHit_004EE128<V> *out, s32 *num,
                                  s32 max, const BBox3 *box)
{
    if (!(this_->nodes == 0 || max <= *num)) {
        BBox3 local;
        SubTo(&local.max, &box->max, &this_->pos);
        SubTo(&local.min, &box->min, &this_->pos);
        if (this_->bounds.max.x < local.min.x) {
            return;
        }
        if (this_->bounds.min.x > local.max.x) {
            return;
        }
        if (this_->bounds.max.z < local.min.z) {
            return;
        }
        if (this_->bounds.min.z > local.max.z) {
            return;
        }
        if (!(this_->bounds.max.y >= local.min.y && local.max.y >= this_->bounds.min.y)) {
            return;
        }
        s32 cellNum = 0;
        s32 cells[10];
        Vec3 center;
        nw::math::VEC3Add(&center, &local.min, &local.max);
        nw::math::VEC3Scale(&center, &center, 0.5f);
        Vec3 half = MakeVec3(local.max.x - center.x, local.max.y - center.y, local.max.z - center.z);
        sub_main_004ED318(this_, cells, &cellNum, &Unk_Box4_004ECDB8(local.min, local.max), 1, 0, 0);
        for (s32 i = 0; i < cellNum; i++) {
            const Unk_TriCell_004EE128 cell = this_->cells[cells[i]];
            s32 t = cell.start;
            s32 end = cell.start + cell.num;
            for (; end > t; t += 3) {
                s32 t_in = t;
                if (AddTri(out, num, max, this_, this_->verts[t_in], this_->verts[t_in + 1], this_->verts[t_in + 2], local, center, half)) {
                    return;
                }
            }
        }
    }
}
