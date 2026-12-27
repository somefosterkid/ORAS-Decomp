//@flags: fpreg
//! DllSparring:0x0000CAF0 sub_DllSparring_0000CAF0
#include "types.h"
#include "DllSparring/SparringChaser.h"
#include "DllSparring/Unk_DllSparring_Rec1634C.h"

extern "C" void sub_DllSparring_0000ADCC(s32 handle, f32 a, f32 b, Vec3 *pos, f32 c);
extern "C" void sub_DllSparring_00003D3C(SparringChaser *self, SparringMatrix34 *mat, const Vec3 *dir, f32 fa, f32 fb);

static __forceinline void Part1(Vec3 *obj1, f32 x_1) {
 Vec3 * obj1_in = obj1;
obj1_in-> x += x_1 ; 
}
extern "C" void sub_DllSparring_0000CAF0(SparringChaser *self, f32 fa, f32 fb) {
    f32 v_198;
    Vec3 off;
    off.Set(0.0f, 3.5f, 0.0f);
    if (!(self->m_18 != 0 && self->m_150 != 0)) {
        return;
    }
    SparringMatrix34 mat;
    Vec3 dir;
    f32 h8 = 6.2831855f;
    f32 h7 = 1.0f;
    f32 s = self->m_19C;
    f32 h0_1 = s;
    f32 gain = (h7 / (h0_1 * h8 * 0.0027777778f)) * 2.5f;
    f32 h6 = s;
    {
        v_198 = self->m_198;
        f32 h0_1 = self->m_1E8;
        gain = h0_1;
        f32 h5 = gain;
        f32 tail = h5 + h6 - 11.5f;
        f32 h1 = v_198;
        f32 v_198_in = h1;
        sub_DllSparring_0000ADCC(self->m_18->m_0, self->m_194, (1.0f / (s * h8 * 0.0027777778f)) * 2.5f + v_198_in, &self->m_CC, tail);
    }
    Vec3 h2 = off;
    f32 h4 = self->m_CC.x;
    Part1(&self->m_CC, h2.x);
    f32 h9 = self->m_CC.y;
    self->m_CC.y += off.y;
    f32 h0 = off.z;
    self->m_CC.z += h0;
    f32 h3 = self->m_CC.z;
    dir.Set(off.x - h4, off.y - h9, h0 - h3);
    sub_DllSparring_0000DF10(&dir, &dir);
    self->m_150->SetPosition(&self->m_CC);
    sub_DllSparring_00003D3C(self, &mat, &dir, fa, fb);
    self->m_150->SetMatrix(&mat);
}
