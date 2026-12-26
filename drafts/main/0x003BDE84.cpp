//@flags: fpreg
//! 0x003BDE84 sub_main_003BDE84
#include "types.h"
#include "Vec3.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_main_003AEB00.h"
#include "main/Unk_NodeDriver3BD.h"

extern "C" void sub_main_003A8A64(Unk_Mtx34 *out, const Unk_Mtx34 *a, const Unk_Mtx34 *b);
extern "C" void sub_main_0054EB24(Unk_Mtx34 *dst, const Unk_Mtx34 *src);
extern "C" void sub_main_004D0098(const Unk_Mtx34 *m, f32 *x, f32 *y, f32 *z);

static __forceinline void Call1(f32 * const &a0, f32 *a1, f32 a2) { sub_main_00164584(a0, a1, a2); }
extern "C" void sub_main_003BDE84(Unk_NodeDriver3BD *self, f32 (Unk_NodeDriver3BD::*get)(u32),
                                  void (Unk_NodeDriver3BD::*apply)(const Unk_Mtx34 *, f32))
{
    Unk_Mtx34 inv;
    Unk_Mtx34 mtx;
    Vec3 *nz;
    Unk_DrivenNode3BD *node;
    Unk_Mtx34 *mtx_at_2;
    Unk_Mtx34 * mtx_at_in;
    Unk_Mtx34 * arg1_0;
    Unk_Mtx34 *mtx_at;
    mtx = self->m_08->m_B4->m_30;
    const Vec3 rot = self->m_08->m_88;
    mtx_at = &mtx;
    arg1_0 = mtx_at;
    Unk_SinCosPair rz;
    Unk_Mtx34 * mtx_at_in_2 = mtx_at;
    sub_main_00164584(&rz.s, &rz.c, rot.z * 40.743664f);
    mtx_at_in = mtx_at_in_2;
    sub_main_003A8C88(arg1_0, rz);
    Unk_SinCosPair ry;
    const Vec3 rot_in1 = rot;
    Call1((f32 *) (&ry.s), (f32 *) (&ry.c), rot_in1.y * 40.743664f);
    Unk_SinCosPair arg2_1 = ry;
    sub_main_003A8C24(mtx_at_in, arg2_1);
    {
        Unk_SinCosPair rx;
        sub_main_00164584(&rx.s, &rx.c, rot_in1.x * 40.743664f);
        Unk_Mtx34 *mtx_at_in1 = mtx_at_in;
        sub_main_003A8BC0(mtx_at_in1, rx);
    }
    (self->*apply)(&mtx, (self->*get)(self->m_0C) * self->m_1C);
    mtx_at_2 = &mtx;
    sub_main_0054EB24(&self->m_08->m_30, mtx_at_2);
    const Unk_DrivenNode3BD *parent = self->m_08->m_B4;
    inv.w[0][0] = parent->m_30.w[0][0];
    inv.w[0][1] = parent->m_30.w[1][0];
    inv.w[0][2] = parent->m_30.w[2][0];
    inv.w[1][0] = parent->m_30.w[0][1];
    inv.w[1][1] = parent->m_30.w[1][1];
    inv.w[1][2] = parent->m_30.w[2][1];
    inv.w[2][0] = parent->m_30.w[0][2];
    inv.w[2][1] = parent->m_30.w[1][2];
    inv.w[2][2] = parent->m_30.w[2][2];
    sub_main_003A8A64(mtx_at_2, &inv, mtx_at_2);
    node = self->m_08;
    nz = &node->m_94;
    sub_main_004D0098(mtx_at_2, &nz->x, &nz->y, &nz->z);
}
