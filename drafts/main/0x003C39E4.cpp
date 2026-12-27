//@flags: fpreg
//! 0x003C39E4 sub_main_003C39E4
#include "types.h"
#include "MathTypes.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
#include "main/Unk_003C31B0.h"
#include "proto/sub_00164584.h"
extern "C" void sub_main_003A8BC0(Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_003A8C24(Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_003A8C88(Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_004CFFF4(const Mtx34 *m, Vec3 *out, const Vec3 *v);
static __forceinline void SinCos(Unk_SinCosPair *p, f32 rad)
{
    sub_00164584(&p->s, &p->c, rad * 40.743664f);
}
// m = m * Rz * Ry * Rx
static __forceinline void RotateZYX(Mtx34 *m, f32 rx, f32 ry, f32 rz)
{
    Unk_SinCosPair z;
    Unk_SinCosPair y;
    Unk_SinCosPair x;
    SinCos(&z, rz);
    sub_main_003A8C88(m, z.s, z.c);
    SinCos(&y, ry);
    sub_main_003A8C24(m, y.s, y.c);
    SinCos(&x, rx);
    sub_main_003A8BC0(m, x.s, x.c);
}
static __forceinline void RotateX(Mtx34 *m, const f32 &rad)
{
    f32 c;
    f32 s;
    sub_00164584(&s, &c, rad * 40.743664f);
    sub_main_003A8BC0(m, s, c);
}
static __forceinline void RotateY(Mtx34 *m, f32 rad)
{
    f32 c;
    f32 s;
    sub_00164584(&s, &c, rad * 40.743664f);
    sub_main_003A8C24(m, s, c);
}
static __forceinline void RotateZ(Mtx34 *m, f32 rad)
{
    f32 c;
    f32 s;
    sub_00164584(&s, &c, rad * 40.743664f);
    sub_main_003A8C88(m, s, c);
}
static __forceinline void ScaleColumns(Mtx34 *m, f32 x, f32 y, f32 z)
{
    m->m[0][0] *= x;
    m->m[1][0] *= x;
    m->m[2][0] *= x;
    m->m[0][1] *= y;
    m->m[1][1] *= y;
    m->m[2][1] *= y;
    m->m[0][2] *= z;
    m->m[1][2] *= z;
    m->m[2][2] *= z;
}
static __forceinline void ScaleInverse(Mtx34 *m, const Vec3 &s)
{
    f32 x = s.x;
    f32 y = s.y;
    f32 z = s.z;
    f32 ix = 1.0f / x;
    f32 iy = 1.0f / y;
    f32 iz = 1.0f / z;
    ScaleColumns(m, ix, iy, iz);
}
static __forceinline void Translate(Mtx34 *m, const Vec3 *v)
{
    Vec3 t;
    sub_main_004CFFF4(m, &t, v);
    m->m[0][3] += t.x;
    m->m[1][3] += t.y;
    m->m[2][3] += t.z;
}
static __forceinline void CopyMtx(Unk_main_flow_Row34 *d, const Unk_main_flow_Row34 *s)
{
    d[0].v = s[0].v;
    d[0].w = s[0].w;
    d[1].v = s[1].v;
    d[1].w = s[1].w;
    d[2].v = s[2].v;
    d[2].w = s[2].w;
}
// rebuilds the matrices of count joints from their parents, turned by the look-at links
static __forceinline void Step1(Unk_main_flow_003A84CC_A0 * &node, Unk_main_flow_003AD7E4_A0 *self_c, const Unk_main_flow_003A84CC_A0 *parent, Mtx34 *m) {
    CopyMtx(node->m_30p, parent->m_30p);
            Translate(m, node->m_b0);
            if (self_c->m_50 && parent->m_c7) {
                ScaleInverse(m, parent->m_a0);
            }
}
extern "C" void sub_main_003C39E4(Unk_main_flow_003AD7E4_A0 *self, Unk_main_flow_003A84CC_A0 *node, s32 count, const Vec3 *scale)
{
    Unk_main_flow_003AD7E4_A0 *self_c = self;
    for (s32 i = 0; i < count; i++, node++) {
        const Unk_main_flow_003A84CC_A0 *parent = node->m_b4;
        const Unk_main_flow_003A84CC_A0 * parent_self = parent;
        Mtx34 *m = &node->m_30;
        if (parent_self != 0) {
            Step1(node, self_c, parent, m);
            f32 h1 = node->m_94.z;
            RotateZYX(m, node->m_94.x, node->m_94.y, h1);
        }
        const Unk_Interest003C31B0 *link = node->m_118;
        if (link != 0) {
            switch (link->m_10->m_0) {
            case 1:
            case 8:
                {
                    f32 rad = link->m_pos.m_0;
                    f32 c;
                    f32 s;
                    sub_00164584(&s, &c, rad * 40.743664f);
                    sub_main_003A8BC0(m, s, c);
                }
                break;
            case 6:
            case 10:
                RotateY(m, link->m_pos.m_4);
                break;
            case 7:
            case 9:
                RotateZ(m, link->m_pos.m_8);
                break;
            case 3:
                RotateX(m, link->m_pos.m_0);
                RotateZ(m, link->m_pos.m_8);
                break;
            case 2:
                RotateY(m, link->m_pos.m_4);
                RotateZ(m, link->m_pos.m_8);
                break;
            case 4:
                RotateX(m, link->m_pos.m_0);
                const Unk_Interest003C31B0 * h2 = link;
                RotateY(m, h2->m_pos.m_4);
                break;
            case 5:
                RotateZ(m, link->m_pos.m_8);
                {
                    f32 rad = link->m_pos.m_4;
                    f32 c;
                    f32 s;
                    sub_00164584(&s, &c, rad * 40.743664f);
                    sub_main_003A8C24(m, s, c);
                }
                break;
            }
        }
        if (node->m_c7) {
            f32 h0 = node->m_a0.x;
            ScaleColumns(m, h0, node->m_a0.y, node->m_a0.z);
        }
    }
}
