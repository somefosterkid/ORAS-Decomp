//@flags: fpreg
//! 0x003BE53C sub_main_003BE53C
#include "types.h"
#include "MathTypes.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A8C88(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8C24(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8BC0(Mtx34 *m, Unk_SinCosPair r);
extern "C" void sub_main_00195BF4(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" void sub_main_004CFFF4(const Mtx34 *m, Vec3 *out, const Vec3 *v);
extern "C" void sub_main_003AF00C(Unk_main_flow_003AD7E4_A0 *self);
extern "C" void sub_main_003AE880(Unk_main_flow_003AD7E4_A0 *self);
extern "C" void sub_main_003AEB00(Unk_main_flow_003AD7E4_A0 *self, Unk_main_flow_003A84CC_A0 *node, s32 count);
extern "C" void sub_main_003BF9BC(Unk_main_flow_Morph *morph, const u8 *data);
typedef Unk_main_flow_003A84CC_A0 Joint;
static __forceinline void CopyRows(Mtx34 &d, const Mtx34 &s)
{
    Vec4 *dr = reinterpret_cast<Vec4 *>(d.m);
    const Vec4 *sr = reinterpret_cast<const Vec4 *>(s.m);
    for (s32 i = 0; i < 3; i++)
        dr[i] = sr[i];
}
#define COPY(d,s) CopyRows(d,s)
static __forceinline void RotateZYX(Mtx34 *m, const Vec3 &rot)
{
    f32 x = rot.x;
    f32 y = rot.y;
    Unk_SinCosPair rz;
    sub_main_00164584(&rz.s, &rz.c, rot.z * 40.743664f);
    sub_main_003A8C88(m, rz);
    Unk_SinCosPair ry;
    sub_main_00164584(&ry.s, &ry.c, y * 40.743664f);
    sub_main_003A8C24(m, ry);
    Unk_SinCosPair rx;
    sub_main_00164584(&rx.s, &rx.c, x * 40.743664f);
    sub_main_003A8BC0(m, rx);
}
static __forceinline void RunEntries(Unk_main_flow_003AD7E4_A0 *self, bool all)
{
    {
        for (s32 i = 0; i < self->m_58; i++) {
            Unk_Entry3BE *e = &self->m_54[i];
    Unk_Entry3BE *e_s = e;
            if (all || e->m_18 == 0) {
                (e->*e_s->m_fn)();
                Joint *node = reinterpret_cast<Joint *>(reinterpret_cast<u8 *>(e_s->m_node) + self->m_4c);
                sub_main_003AEB00(self, node, node->m_c6);
            }
        }
    }
}
static __forceinline void SetTranslation(Mtx34 *m, const Vec3 &p)
{
    m->m[0][3] = p.x;
    m->m[1][3] = p.y;
    m->m[2][3] = p.z;
}
static __forceinline void MoveTo(Mtx34 *world, const Mtx34 *parent, const Vec3 *v)
{
    Vec3 p;
    sub_main_004CFFF4(parent, &p, v);
    f32 x = parent->m[0][3];
    f32 y = parent->m[1][3];
    f32 z = parent->m[2][3];
    p.x += x;
    p.y += y;
    p.z += z;
    SetTranslation(world, p);
}
extern "C" void sub_main_003BE53C(Unk_main_flow_003AD7E4_A0 *self)
{
    Joint *node = self->m_40;
    u8 count = self->m_48;
    Mtx34 *root = &node->m_30;
    COPY(node->m_c8, *root);
    COPY(*root, node->m_b4->m_30);
    sub_main_00195BF4(root, root, &self->m_8c);
    const Mtx34 *parent = root;
    u8 h2 = self->m_c5[0];
    if (h2 == 0) {
        s32 i;
        for (i = 1, node++; count > i; i++, node++) {
            s32 h1 = 0;
            Mtx34 *world = &node->m_30;
            Vec4 *row1 = &node->m_30r[1];
            Vec4 *row2 = &node->m_30r[2];
            Vec4 *prev = node->m_c8r;
            prev[h1] = node->m_30r[0];
            prev[1] = *row1;
            prev[2] = *row2;
            Joint *up = node->m_b4;
            s32 h4 = 0;
            const Vec4 *from = up->m_30r;
            parent = &up->m_30;
            node->m_30r[h4] = from[h4];
            *row1 = from[1];
            node->m_30r[2] = from[2];
            Vec3 t;
            sub_main_004CFFF4(world, &t, node->m_ac);
            world->m[h4][3] += t.x;
            f32 h0 = t.y;
            f32 h6 = h0;
            row1->w += h6;
            row2->w += t.z;
            RotateZYX(world, node->m_88);
            MoveTo(world, parent, node->m_b0);
        }
    } else {
        Joint *n;
        s32 i;
        for (i = 1, n = node + 1; i < count; i++, n++) {
            COPY(n->m_c8, n->m_30);
            n->m_f8 = n->m_60;
        }
        sub_main_003AF00C(self);
        for (i = 1, node++; i < count; i++, node++) {
            sub_main_00195BF4(&node->m_30, parent, &node->m_0);
        }
    }
    bool face;
    if (self->m_c4 == 0 || !(self->m_bc->m_144 & 1)) {
        face = false;
    } else {
        face = true;
        if (self->m_5c.m_18 != 0) {
            Unk_Owner3BE * h3 = self->m_bc;
            u8 * h5 = h3->m_78;
            sub_main_003BF9BC(&self->m_5c, h5);
        }
    }
    if (self->m_58 != 0) {
        RunEntries(self, !face);
    }
    sub_main_003AE880(self);
}
