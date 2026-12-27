//@flags: fpreg
//! 0x003C129C sub_main_003C129C
#include "types.h"
#include "MathTypes.h"
#include "Unk_ModelNode3AF.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
#include "proto/sub_00164584.h"

extern "C" {
void sub_main_004D0098(Mtx34 *m, f32 *x, f32 *y, f32 *z);
Vec3Ret sub_004D0080(const Mtx34 *m);
void sub_main_003AF00C(Unk_main_flow_003AD7E4_A0 *self);
void sub_main_003C28C4(Unk_main_flow_003AD7E4_A0 *self, Vec3 *pos, const Vec3 *rot, const Vec3 *scale);
void sub_main_003C3DE8(Unk_main_flow_003AD7E4_A0 *self, const Vec3 *scale, f32 t);
void sub_main_003C305C(Unk_main_flow_003AD7E4_A0 *self, const Vec3 *scale);
void sub_main_003BF9BC(Unk_main_flow_Morph *morph, Unk_main_flow_MorphList *list);
void sub_main_003AEB00(Unk_main_flow_003AD7E4_A0 *self, Unk_main_flow_003A84CC_A0 *node, s32 count);
void sub_main_003BE53C(Unk_main_flow_Chain *entry);
}

static __forceinline void SinCos(Unk_SinCosPair *p, f32 rad)
{
    sub_00164584(&p->s, &p->c, rad * 40.743664f);
}
static __forceinline void SetRow(Vec4 *d, f32 x, f32 y, f32 z, f32 w)
{
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}
static __forceinline void CopyRow(Vec4 *d, const Vec4 *s)
{
    SetRow(d, s->x, s->y, s->z, s->w);
}
static __forceinline void CopyMtx(Vec4 *d, const Vec4 *s)
{
    CopyRow(&d[0], &s[0]);
    CopyRow(&d[1], &s[1]);
    CopyRow(&d[2], &s[2]);
}
static __forceinline void SetVec3(Vec3 *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}
static __forceinline void CopyRows(Vec4 *const &d, const Vec4 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static __forceinline void SetRotate(Mtx34 *m, Vec3 r)
{
    Unk_SinCosPair z;
    Unk_SinCosPair y;
    Unk_SinCosPair x;
    SinCos(&z, r.z);
    sub_main_003A8480(m, z);
    SinCos(&y, r.y);
    sub_main_003A8C24(m, y);
    SinCos(&x, r.x);
    sub_main_003A8BC0(m, x);
}
// the nodes of one buffer are m_4c bytes apart
static __forceinline Unk_main_flow_003A84CC_A0 *NodeAfter(Unk_main_flow_003A84CC_A0 *node, s32 stride)
{
    return static_cast<Unk_main_flow_003A84CC_A0 *>(static_cast<void *>(static_cast<u8 *>(static_cast<void *>(node)) + stride));
}


extern "C" void sub_main_003C129C(Unk_main_flow_003AD7E4_A0 *self, Vec3 *pos, Vec3 *rot, const Vec3 *scale, f32 t)
{
    Unk_main_flow_003A84CC_A0 *nodes = self->m_40;
    if (self->m_149 && self->m_120 != 0.0f) {
        Mtx34 m;
        Mtx34 *pm = &m;
        SetRotate(pm, *rot);
        Unk_SinCosPair yaw;
        SinCos(&yaw, self->m_120);
        sub_main_003A8C24(&m, yaw);
        sub_main_004D0098(&m, &rot->x, &rot->y, &rot->z);
    }
    {
        const Vec3 &t = sub_004D0080(&self->m_40->m_0);
        SetVec3(&self->m_c8v, t.x, t.y, t.z);
    }
    nodes->m_c8p[0].v = nodes->m_30p[0].v;
    nodes->m_c8p[0].w = nodes->m_30p[0].w;
    {
        s32 h0 = 1;
        nodes->m_c8p[1].v = (&nodes->m_30p[h0])->v;
        nodes->m_c8p[1].w = (&nodes->m_30p[h0])->w;
    }
    nodes->m_c8p[2].w = nodes->m_30p[2].w;
    nodes->m_c8p[2].v = nodes->m_30p[2].v;
    s32 count = self->m_48;
    for (s32 i = 0; i < count; i++, nodes++) {
        CopyRows(nodes->m_c8r, nodes->m_30r);
        CopyRow(&nodes->m_f8, &nodes->m_60);
    }
    sub_main_003AF00C(self);
    sub_main_003C28C4(self, pos, rot, scale);
    self->v_24();
    if (self->m_d8 && self->m_d8->m_20) {
        sub_main_003C3DE8(self, scale, t);
    }
    sub_main_003C305C(self, scale);
    if ((self->m_144 & 1) && self->m_5c.m_18) {
        sub_main_003BF9BC(&self->m_5c, &self->m_78);
    }
    s32 h1 = self->m_144;
    s32 all = 1 & ~h1;
    for (s32 i = 0; i < self->m_58; i++) {
        Unk_Entry3BE *e = &self->m_54[i];
        if (all || !e->m_18) {
            Unk_Entry3BE * h2 = e;
            (h2->*h2->m_fn)();
            Unk_main_flow_003A84CC_A0 *node = NodeAfter(h2->m_node, self->m_4c);
            sub_main_003AEB00(self, node, node->m_c6);
        }
    }
    for (Unk_main_flow_Chain *p = self->m_e0; p; p = p->m_c0) {
        sub_main_003BE53C(p);
    }
    self->m_149 = 0;
}
