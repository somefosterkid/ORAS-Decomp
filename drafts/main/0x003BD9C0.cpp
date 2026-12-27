//@flags: fpregO2
//! 0x003BD9C0 sub_main_003BD9C0
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_NodeBlend3BD.h"
extern "C" void sub_main_003A8A64(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" void sub_main_004CF93C(const Mtx34 *m, Vec4 *q);
extern "C" void sub_main_003A8278(Vec4 *out, const Vec4 *a, const Vec4 *b);
extern "C" void sub_main_003A8418(Vec4 *q);
extern "C" void sub_main_003A82EC(Vec4 *out, const Vec4 *a, const Vec4 *b, f32 t);
extern "C" void sub_main_003A8544(Mtx34 *m, const Vec4 *q);
extern "C" void sub_main_004CF5F4(const Vec4 *q, f32 *x, f32 *y, f32 *z);
typedef Unk_main_flow_003A84CC_A0 Joint;
static __forceinline void Conjugate(Vec4 *out, const Vec4 *q)
{
    out->x = -q->x;
    out->y = -q->y;
    out->z = -q->z;
    out->w = q->w;
}
static __forceinline void TransposeRotation(Mtx34 *out, const Mtx34 *in)
{
    out->m[0][0] = in->m[0][0];
    out->m[0][1] = in->m[1][0];
    out->m[0][2] = in->m[2][0];
    out->m[1][0] = in->m[0][1];
    out->m[1][1] = in->m[1][1];
    out->m[1][2] = in->m[2][1];
    out->m[2][0] = in->m[0][2];
    out->m[2][1] = in->m[1][2];
    out->m[2][2] = in->m[2][2];
}
extern "C" void sub_main_003BD9C0(Unk_NodeBlend3BD *self)
{
    Vec4 quat[6];
    Mtx34 inv;
    Mtx34 local;
    TransposeRotation(&inv, &self->m_0C->m_b4->m_30);
    sub_main_003A8A64(&local, &inv, &self->m_0C->m_30);
    sub_main_004CF93C(&local, &quat[0]);
    {
        const Joint *j = self->m_0C;
        const Joint *up = j->m_b4;
        const Vec4 *rest = j->m_bc;
        Vec4 * h2 = &quat[1];
        Conjugate(h2, up->m_bc);
        Vec4 * arg3_0 = h2;
        sub_main_003A8278(arg3_0, h2, rest);
    }
    Conjugate(&quat[5], &quat[1]);
    sub_main_003A8278(&quat[0], &quat[5], &quat[0]);
    if (self->m_10 != 0) {
        Vec4 * h0 = &quat[3];
        sub_main_004CF93C(&self->m_10->m_30, h0);
        Conjugate(&quat[4], self->m_10->m_bc);
        sub_main_003A8278(&quat[3], &quat[4], &quat[3]);
    } else {
        sub_main_003A8418(&quat[3]);
    }
    sub_main_003A82EC(&quat[0], &quat[0], &quat[3], self->m_1C);
    {
        Vec4 * h3 = &quat[2];
        const Joint *j = self->m_08;
        const Joint *up = j->m_b4;
        const Vec4 *rest = j->m_bc;
        Conjugate(h3, up->m_bc);
        sub_main_003A8278(h3, h3, rest);
    }
    const Vec4 * arg4_1 = &quat[2];
    sub_main_003A8278((&quat[1]), arg4_1, &quat[0]);
    quat[0] = *(&quat[1]);
    Vec4 * arg1_0 = &quat[2];
    sub_main_003A8278(arg1_0, &self->m_08->m_b4->m_60, &quat[0]);
    Vec4 * h1 = &quat[0];
    sub_main_003A8544(&self->m_08->m_30, &quat[2]);
    f32 * arg2_2 = &self->m_08->m_94.y;
    f32 * arg2_1 = &self->m_08->m_94.x;
    sub_main_004CF5F4(h1, arg2_1, arg2_2, &self->m_08->m_94.z);
}
