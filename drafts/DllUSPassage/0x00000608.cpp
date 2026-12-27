//@flags: fpreg
//! DllUSPassage:0x00000608 sub_DllUSPassage_00000608
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllUSPassage/Unk_USPassage608.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

extern "C" Unk_USP608_Owner *sub_DllUSPassage_000001A4(void *);
extern "C" void sub_DllUSPassage_000001AC(Unk_main_vtable_005DDA9C *, Vec3 *);
extern "C" void sub_DllUSPassage_000001B4(Unk_main_vtable_005DDA9C *, Vec3 *);
extern "C" void sub_DllUSPassage_000001BC(Unk_USP608_Node *, const Vec3 *);
extern "C" void sub_DllUSPassage_000001C4(Unk_main_vtable_005DDA9C *, Mtx34 *);
extern "C" void sub_DllUSPassage_000001CC(Mtx34 *, const Mtx34 *);

static __forceinline Vec3 VecSub(const Vec3 &a, const Vec3 &b)
{
    Vec3 o;
    o.x = a.x - b.x;
    o.y = a.y - b.y;
    o.z = a.z - b.z;
    return o;
}

static __forceinline Vec3 VecScaled(const Vec3 &v, f32 s)
{
    Vec3 o;
    o.x = v.x * s;
    o.y = v.y * s;
    o.z = v.z * s;
    return o;
}

static __forceinline Vec3 VecSum(const Vec3 &a, const Vec3 &b)
{
    Vec3 o;
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    o.x = x;
    o.y = y;
    o.z = z;
    return o;
}

static __forceinline f32 LengthSq(const Vec3 &v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

static __forceinline f32 Length(const Vec3 &v)
{
    return sqrtf(LengthSq(v));
}

static __forceinline void VecNormalize(Vec3 *v)
{
    f32 inv = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}

static __forceinline void VecNormalizeTo(Vec3 *o, const Vec3 *v)
{
    f32 inv = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
    o->x = v->x * inv;
    o->y = v->y * inv;
    o->z = v->z * inv;
}

static __forceinline Vec3 VecNormalized(const Vec3 &v)
{
    return VecScaled(v, 1.0f / sqrtf(LengthSq(v)));
}

static __forceinline void VecSubTo(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    o->x = a->x - b->x;
    o->y = a->y - b->y;
    o->z = a->z - b->z;
}

static __forceinline void VecAddTo(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    o->x = a->x + b->x;
    o->y = a->y + b->y;
    o->z = a->z + b->z;
}

static __forceinline void VecScaleTo(Vec3 *o, const Vec3 *a, f32 s)
{
    *o = MakeVec3(a->x * s, a->y * s, a->z * s);
}

static __forceinline void SetRot(Unk_USP608_Node *node, const Mtx34 &src)
{
    Unk_USP608_Node * node_in = node;
    for (int i = 0; i < 3; i++) {
        node_in->m_100.m[i][0] = src.m[i][0];
        node_in->m_100.m[i][1] = src.m[i][1];
        node_in->m_100.m[i][2] = src.m[i][2];
        node_in->m_100.m[i][3] = 0.0f;
    }
    node_in->m_E4 &= ~4u;
}

//! DllUSPassage:0x00000608 sub_DllUSPassage_00000608
extern "C" void sub_DllUSPassage_00000608(Unk_USP608_Self *self) {
    Unk_USP608_Self * h0 = self;
    f32 ox;
    void* v_874 = self->m_8;
    Unk_main_vtable_005DDA9C *obj = sub_DllUSPassage_000001A4(v_874)->m_AA4;
    {
        f32 k;
        Vec3 target;
        Vec3 pos;
        sub_DllUSPassage_000001AC(obj, &pos);
        sub_DllUSPassage_000001B4(obj, &target);
        Vec3 d;
        d.x = target.x - pos.x;
        d.y = target.y - pos.y;
        d.z = target.z - pos.z;
        Vec3 dir = VecNormalized(d);
        {
            k = self->m_70;
            f32 oy = dir.y * k;
            ox = dir.x * k;
            f32 oz = dir.z * k;
            Vec3Init p(pos.x + ox, pos.y + oy, pos.z + oz);
            if (h0->m_20) {
                sub_DllUSPassage_000001BC(h0->m_20, &p);
            }
        }
        {
            Vec3 o;
            VecScaleTo(&o, &dir, self->m_74);
            Vec3 s = VecSum(pos, o);
            Vec3 p;
            p.x = s.x;
            f32 h1 = s.z;
            p.y = s.y;
            p.z = h1;
            if (self->m_24) {
                sub_DllUSPassage_000001BC(self->m_24, &p);
            }
        }
    }
    {
        Mtx34 mtx;
        sub_DllUSPassage_000001C4(obj, &mtx);
        Mtx34 rot;
        sub_DllUSPassage_000001CC(&rot, &mtx);
        if (self->m_20) {
            SetRot(self->m_20, rot);
        }
        if (self->m_24) {
            SetRot(self->m_24, rot);
        }
    }
}
