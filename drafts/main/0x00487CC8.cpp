//@flags: fpreg
//! 0x00487CC8 sub_main_00487CC8
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_Mtx44Copy.h"
#include "main/Unk_main_struct_00487CC8.h"

extern "C" void sub_main_003A8B3C(Mtx34 *out, const Mtx34 *a, const Mtx34 *b, f32 t);
extern "C" void sub_main_00487794(Unk_Node_004829E0 *self, s32 stereo, const Mtx34 *view, const Mtx44 *proj, const Vec3 *pos);
extern "C" void sub_main_00487984(Unk_Node_004829E0 *self, s32 stereo, const Mtx34 *view, const Mtx44 *proj, const Vec3 *pos);

static __forceinline void LerpMtx44(Mtx44 *out, const Mtx44 *from, const Mtx44 *to, f32 t)
{
    Unk_Mtx44Copy a(from);
    Unk_Mtx44Copy b(to);
    for (u32 j = 0; j < 16; j++) {
        (&out->m[0][0])[j] = (&a.m[0][0])[j] + ((&b.m[0][0])[j] - (&a.m[0][0])[j]) * t;
    }
}

static __forceinline void LerpVec3(Vec3 *out, const Vec3 *b, const Vec3 *a, f32 t)
{
    f32 z = a->z + (b->z - a->z) * t;
    f32 x = a->x + (b->x - a->x) * t;
    f32 y = a->y + (b->y - a->y) * t;
    out->x = x;
    out->y = y;
    out->z = z;
}

extern "C" s32 sub_main_00487CC8(Unk_main_struct_00487CC8 *self)
{
    if (self->m_0 == 0) {
        return 1;
    }
    if (self->m_2f0.m_total <= self->m_2f0.m_frame) {
        sub_main_00487794(self->m_0, self->m_4, self->m_8, self->m_170, self->m_98);
        return 1;
    }
    sub_main_00487794(self->m_0, self->m_4, self->m_2f8, self->m_3ac, self->m_388);
    f32 t = (f32)self->m_2f0.m_frame / (f32)self->m_2f0.m_total;
    for (u32 i = 0; i < 3; i++) {
        sub_main_003A8B3C(&self->m_8[i], &self->m_bc[i], &self->m_2f8[i], t);
        {
            const Mtx44 *from = &self->m_230[i];
            const Mtx44 *to = &self->m_3ac[i];
            Mtx44 *out = &self->m_170[i];
            Unk_Mtx44Copy a(from);
            f32 t_in = t;
            Unk_Mtx44Copy b(to);
            for (u32 j = 0; j < 16; j++) {
                (&out->m[0][0])[j] = (&a.m[0][0])[j] + ((&b.m[0][0])[j] - (&a.m[0][0])[j]) * t_in;
            }
        }
        LerpVec3(&self->m_98[i], &self->m_388[i], &self->m_14c[i], t);
    }
    sub_main_00487984(self->m_0, self->m_4, self->m_8, self->m_170, self->m_98);
    self->m_2f0.m_frame++;
    return 0;
}
