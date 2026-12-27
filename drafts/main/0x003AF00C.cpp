//@flags: fpregO2
//! 0x003AF00C sub_main_003AF00C
#include "types.h"
#include "Unk_ModelNode3AF.h"

static __forceinline void RotateZYX(Mtx34 *const &m, const Vec3 &rot)
{
    f32 k = 40.743664f;
    f32 x = rot.x;
    f32 y = rot.y;
    f32 z = rot.z;
    Unk_SinCosPair rz;
    sub_main_00164584(&rz.s, &rz.c, z * k);
    sub_main_003A8480(m, rz);
    Unk_SinCosPair ry;
    sub_main_00164584(&ry.s, &ry.c, y * k);
    sub_main_003A8C24(m, ry);
    Unk_SinCosPair rx;
    sub_main_00164584(&rx.s, &rx.c, x * k);
    sub_main_003A8BC0(m, rx);
}

static __forceinline void ScaleColumns(Mtx34 *m, const Vec3 s)
{
    f32 x = s.x;
    f32 a = m->m[0][0];
    f32 b = m->m[1][0];
    f32 c = m->m[2][0];
    a = x * a;
    b = x * b;
    c = x * c;
    f32 y = s.y;
    f32 z = s.z;
    m->m[0][0] = a;
    m->m[1][0] = b;
    m->m[2][0] = c;
    f32 d = m->m[0][1];
    f32 e = m->m[1][1];
    f32 f = m->m[2][1];
    d = y * d;
    e = y * e;
    f = y * f;
    m->m[0][1] = d;
    m->m[1][1] = e;
    m->m[2][1] = f;
    f32 g = m->m[0][2];
    f32 h = m->m[1][2];
    f32 i = m->m[2][2];
    g = z * g;
    h = z * h;
    i = z * i;
    m->m[0][2] = g;
    m->m[1][2] = h;
    m->m[2][2] = i;
}

extern "C" void sub_main_003AF00C(Unk_Updater3AF *self)
{
    f32 e;
    void *keys = self->m_28;
    Unk_NodeMtx3AF *node = static_cast<Unk_NodeMtx3AF *>(self->m_40);
    u8 kind = self->m_48;
    if (keys != 0) {
        sub_main_003ADDE4(self, node, static_cast<u8 *>(keys), kind);
        const Vec3 *t = node->m_B0;
        node->m_00.m[0][3] = t->x;
        const Vec3 * h1 = t;
        node->m_00.m[1][3] = h1->y;
        node->m_00.m[2][3] = t->z;
        RotateZYX(&node->m_00, node->m_94);
        s32 h0 = 0;
        if (node->m_C7 != 0) {
            {
                Mtx34 *m = &node->m_00;
                const Vec3 s = node->m_A0;
                f32 x = s.x;
                f32 a = m->m[0][0];
                f32 b = m->m[1][0];
                f32 c = m->m[2][0];
                a = a * x;
                b = b * x;
                c = x * c;
                f32 y = s.y;
                f32 z = s.z;
                m->m[0][0] = a;
                m->m[1][0] = b;
                m->m[2][0] = c;
                f32 d = m->m[0][1];
                e = m->m[1][1];
                f32 f = m->m[2][1];
                d = d * y;
                e = e * y;
                f = y * f;
                m->m[0][1] = d;
                m->m[1][1] = e;
                m->m[2][1] = f;
                f32 g = m->m[h0][2];
                f32 h = m->m[1][2];
                f32 i = m->m[2][2];
                g = g * z;
                h = h * z;
                i = i * z;
                m->m[0][2] = g;
                m->m[1][2] = h;
                m->m[2][2] = i;
            }
        }
        self->v_20(reinterpret_cast<u8 *>(node) + self->m_4C, kind, 0);
    } else {
        sub_main_003AEED4(self, node, kind);
    }
}
