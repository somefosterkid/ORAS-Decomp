//@flags: fpreg
//! 0x004EE128 sub_main_004EE128
#include "Unk_TriMesh_004EE128.h"
#include "NwMathCamera.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 z, f32 y) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
typedef Vec3 V;
inline void MinMax(Vec3 *mn, Vec3 *mx, const V &a, const V &b, const V &c)
{
    mx->x = a.x;
    mx->y = a.y;
    mx->z = a.z;
    *mn = MakeVec3(a.x, a.z, a.y);
    Unk_MinMax_004EE128(mn->x, mx->x, b.x);
    Unk_MinMax_004EE128(mn->x, mx->x, c.x);
    Unk_MinMax_004EE128(mn->y, mx->y, b.y);
    Unk_MinMax_004EE128(mn->y, mx->y, c.y);
    Unk_MinMax_004EE128(mn->z, mx->z, b.z);
    Unk_MinMax_004EE128(mn->z, mx->z, c.z);
}
inline f32 AbsP(const Vec3 *h, const Vec3 *n) { return fabsf(h->x * n->x) + fabsf(h->y * n->y) + fabsf(h->z * n->z); }
static __forceinline s32 Value1(s32 start_1, s32 num_1) { s32 r = start_1 + num_1; return r; }
extern "C" s32 sub_main_004EE128(const Unk_TriMesh_004EE128<V> *this_, Unk_TriHit_004EE128<V> *out, s32 max,
                                 const BBox3 *box)
{
    f32 r;
    s32 kept1 = 0;
    s32 num = kept1;
    if (this_->nodes == 0) {
        s8 h4 = num;
        return h4;
    }
    BBox3 local;
    const BBox3 * h7 = box;
    Unk_Edge_004EE128(&local.max, h7->max, this_->pos);
    Unk_Edge_004EE128(&local.min, h7->min, this_->pos);
    f32 h5 = local.max.z;
    if (this_->bounds.max.x < local.min.x) {
        return num;
    }
    if (this_->bounds.min.x > local.max.x) {
        return num;
    }
    f32 h6 = local.min.z;
    if (this_->bounds.max.z < h6) {
        s32 h1 = num;
        return h1;
    }
    if (this_->bounds.min.z > h5) {
        return num;
    }
    if (!(this_->bounds.max.y >= local.min.y && local.max.y >= this_->bounds.min.y)) {
        return num;
    }
    s32 h2 = kept1;
    s32 cellNum = h2;
    s32 cells[10];
    s32 h3 = kept1;
    sub_main_004EE654(this_, cells, &cellNum, &local, 1, h3, h3);
    Vec3 center;
    nw::math::VEC3Add(&center, &local.min, &local.max);
    nw::math::VEC3Scale(&center, &center, 0.5f);
    Vec3 half;
    nw::math::VEC3Sub(&half, &local.max, &center);
    for (s32 i = 0; cellNum > i; i++) {
        const Unk_TriCell_004EE128 *cell = &this_->cells[cells[i]];
        s32 end = Value1(cell->start, cell->num);
        for (s32 t = cell->start; end > t; t += 3) {
            const V *v0 = &this_->verts[t];
            const V *v2 = &this_->verts[t + 2];
            const V *v1 = &this_->verts[t + 1];
            BBox3 tri;
            MinMax(&tri.min, &tri.max, *v0, *v1, *v2);
            if (!Unk_HitTri_004EE128(local, tri.min, tri.max)) {
                continue;
            }
            Unk_TriHit_004EE128<V> * arg1_0 = out;
            if (!(Unk_HasTri_004EE128(arg1_0, num, v0, v1, v2))) {
                Unk_TriHit_004EE128<V> *hit = out;
                hit += num;
                Unk_Edge_004EE128(&hit->e1, *v1, *v0);
                Unk_Edge_004EE128(&hit->e2, *v2, *v0);
                nw::math::VEC3Cross(&hit->normal, &hit->e1, &hit->e2);
                Vec3 rel;
                const V * h0 = v0;
                nw::math::VEC3Sub(&rel, &center, h0);
                f32 d = nw::math::VEC3Dot(&hit->normal, &rel);
                r = AbsP(&half, &hit->normal);
                if (fabsf(d) <= r) {
                    num++;
                    hit->owner = this_;
                    hit->v[0] = h0;
                    hit->v[1] = v1;
                    hit->v[2] = v2;
                    if (num >= max) {
                        return num;
                    }
                }
            }
        }
    }
    return num;
}
