//@flags: fpreg
//! 0x00315FBC sub_main_00315FBC
#include "types.h"
#include "main/Unk_Obj_00315FBC.h"
#include "proto/sub_00195D50.h"

__forceinline f32 Unk_Mtx44Det_00315FBC(const Mtx44 *m)
{
    return (m->m[1][1] * m->m[2][2] * m->m[3][3] + m->m[1][2] * m->m[2][3] * m->m[3][1] + m->m[1][3] * m->m[2][1] * m->m[3][2]) * m->m[0][0] + (m->m[1][3] * m->m[2][2] * m->m[3][0] + m->m[1][0] * m->m[2][3] * m->m[3][2] + m->m[1][2] * m->m[2][0] * m->m[3][3]) * m->m[0][1] + m->m[0][2] * (m->m[1][0] * m->m[2][1] * m->m[3][3] + m->m[1][1] * m->m[2][3] * m->m[3][0] + m->m[1][3] * m->m[2][0] * m->m[3][1]) + (m->m[1][1] * m->m[2][0] * m->m[3][2] + m->m[1][2] * m->m[2][1] * m->m[3][0] + m->m[1][0] * m->m[2][2] * m->m[3][1]) * m->m[0][3] - (m->m[1][2] * m->m[2][1] * m->m[3][3] + m->m[1][1] * m->m[2][3] * m->m[3][2] + m->m[1][3] * m->m[2][2] * m->m[3][1]) * m->m[0][0] - m->m[0][1] * (m->m[1][0] * m->m[2][2] * m->m[3][3] + m->m[1][2] * m->m[2][3] * m->m[3][0] + m->m[1][3] * m->m[2][0] * m->m[3][2]) - m->m[0][2] * (m->m[1][0] * m->m[2][3] * m->m[3][1] + m->m[1][1] * m->m[2][0] * m->m[3][3] + m->m[1][3] * m->m[2][1] * m->m[3][0]) - m->m[0][3] * (m->m[1][1] * m->m[2][2] * m->m[3][0] + m->m[1][2] * m->m[2][0] * m->m[3][1] + m->m[1][0] * m->m[2][1] * m->m[3][2]);
}

__forceinline bool Unk_Mtx44Inverse_00315FBC(Mtx44 *out, const Mtx44 *m)
{
    f32 a00 = m->m[0][0];
    f32 a01 = m->m[0][1];
    f32 a02 = m->m[0][2];
    f32 a03 = m->m[0][3];
    f32 a10 = m->m[1][0];
    f32 a11 = m->m[1][1];
    f32 a12 = m->m[1][2];
    f32 a13 = m->m[1][3];
    f32 a20 = m->m[2][0];
    f32 a21 = m->m[2][1];
    f32 a22 = m->m[2][2];
    f32 a23 = m->m[2][3];
    f32 a30 = m->m[3][0];
    f32 a31 = m->m[3][1];
    f32 a32 = m->m[3][2];
    f32 a33 = m->m[3][3];
    f32 det = Unk_Mtx44Det_00315FBC(m);
    if (det == 0.0f) {
        return false;
    }
    f32 rdet = 1.0f / det;
    f32 k25 = a13 * a31 - a11 * a33;
    f32 k18 = a12 * a33 - a13 * a32;
    f32 k3 = a22 * a33 - a23 * a32;
    f32 k17 = a22 * a30 - a20 * a32;
    f32 k20 = a10 * a33 - a13 * a30;
    f32 k31 = a22 * a31 - a21 * a32;
    f32 k27 = a20 * a33 - a23 * a30;
    f32 k22 = a10 * a31 - a11 * a30;
    f32 k3b = a21 * a33 - a23 * a31;
    f32 k16 = a21 * a30 - a20 * a31;
    f32 k19 = a11 * a32 - a12 * a31;
    f32 k21 = a12 * a30 - a10 * a32;
    f32 m10 = a13 * a22 - a12 * a23;
    f32 m1 = a12 * a21 - a11 * a22;
    f32 m16 = a13 * a20 - a10 * a23;
    f32 m13 = a11 * a20 - a10 * a21;
    f32 m7 = a11 * a23 - a13 * a21;
    f32 m11 = a10 * a22 - a12 * a20;
    f32 r00 = rdet * (a11 * k3 - a12 * k3b - a13 * k31);
    f32 r02 = rdet * (a01 * k18 + a02 * k25 + a03 * k19);
    f32 r20 = rdet * (a10 * k3b - a11 * k27 - a13 * k16);
    f32 r12 = rdet * (a02 * k20 + a03 * k21 - a00 * k18);
    f32 r11 = rdet * (a00 * k3 - a02 * k27 - a03 * k17);
    f32 r01 = rdet * (k3b * a02 + a03 * k31 - a01 * k3);
    f32 r13 = rdet * (a02 * m16 + a03 * m11 - a00 * m10);
    f32 r03 = rdet * (a01 * m10 + a02 * m7 + a03 * m1);
    f32 r21 = rdet * (a01 * k27 + a03 * k16 - a00 * k3b);
    f32 r22 = rdet * (a03 * k22 - a00 * k25 - k20 * a01);
    f32 r23 = rdet * (a03 * m13 - a00 * m7 - a01 * m16);
    f32 r30 = rdet * (k31 * a10 - a11 * k17 + a12 * k16);
    f32 r31 = rdet * (a01 * k17 - a02 * k16 - a00 * k31);
    f32 r10 = rdet * (a12 * k27 + a13 * k17 - a10 * k3);
    f32 r32 = rdet * (-((a02 * k22)) - a00 * k19 - a01 * k21);
    f32 r33 = rdet * (-((a02 * m13)) - a00 * m1 - m11 * a01);
    out->m[0][0] = r00;
    out->m[0][1] = r01;
    out->m[0][2] = r02;
    out->m[0][3] = r03;
    out->m[1][0] = r10;
    out->m[1][1] = r11;
    out->m[1][2] = r12;
    out->m[1][3] = r13;
    out->m[2][0] = r20;
    out->m[2][1] = r21;
    out->m[2][2] = r22;
    out->m[2][3] = r23;
    out->m[3][0] = r30;
    out->m[3][1] = r31;
    out->m[3][2] = r32;
    out->m[3][3] = r33;
    return true;
}

extern "C" void sub_main_00315FBC(Unk_Obj_00315FBC *self)
{
    Unk_MtxProvider_00315FBC *provider = self->m_c;
    const Mtx34 &w = self->m_8c;
    f32 x = w.m[0][3];
    f32 y = w.m[1][3];
    f32 z = w.m[2][3];
    Vec3 pos = { x, y, z };
    if (provider) {
        self->m_258->Calc(&self->m_148, provider->GetMatrix(), &pos);
    } else {
        self->m_258->Calc(&self->m_148, sub_main_0017A428(), &pos);
    }
    if (!sub_00195D50(&self->m_178, &self->m_148)) {
        self->m_178 = *sub_main_0017A428();
    }
    self->m_260->Calc(&self->m_1a8, &self->m_228);
    if (!Unk_Mtx44Inverse_00315FBC(&self->m_1e8, &self->m_1a8)) {
        self->m_1e8 = *sub_main_0017A4A8();
    }
}
