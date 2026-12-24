//@flags: fpreg
//! DllSequence:0x000129A8 sub_DllSequence_000129A8
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "DllSequence/Unk_DllSequence_this_000129A8.h"

extern "C" void sub_DllSequence_00000220(u32 a, u32 b, u32 c);
extern "C" void sub_DllSequence_00000A40(Unk_main_0037858C *obj, f32 rate);
extern "C" void sub_DllSequence_00000A50(Unk_main_00486560 *obj, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern "C" void sub_DllSequence_00000A58(Unk_main_00486560 *obj, Unk_DllSequence_data_000129A8 *data);
extern f32 data_005A56FC;
extern f32 data_005A5700;
extern f32 data_005A5704;
extern f32 data_005A5708;
extern s32 data_005A570C;

static __forceinline f32 *Floats(const Vec3 &v) { return const_cast<f32 *>(&v.x); }

extern "C" void sub_DllSequence_000129A8(Unk_DllSequence_this_000129A8 *self)
{
    if (self->m_C->m_170 != 0) {
        sub_DllSequence_00000220(0, 0, 0);
    }
    self->m_C->m_170 = new (self->m_C->m_0) Unk_main_00486560();
    self->m_C->m_174 = new (self->m_C->m_8->m_4) Unk_main_0037858C();
    self->m_C->m_174->Setup(self->m_C->m_8, Floats(Vec3Init(0.0f, 0.0f, 0.0f)), Floats(Vec3Init(0.0f, 0.0f, 0.0f)),
                            0.1f, data_005A56FC, data_005A5700, 0.0f, data_005A5704, data_005A5708, data_005A570C);
    sub_DllSequence_00000A40(self->m_C->m_174->Target(), 1.6666666f);

    Unk_DllSequence_data_000129A8 *data = self->m_10[self->m_18].m_C;
    Unk_DllSequence_size_000129A8 size;
    switch (data->m_3F4) {
    case 0:
        size = self->m_30;
        break;
    case 1:
        size = self->m_38;
        break;
    case 2:
        size = self->m_40;
        break;
    default:
        size = self->m_38;
        sub_DllSequence_00000220(0, 0, 0);
        break;
    }
    s32 x = self->m_48;
    s32* p_4C5 = &self->m_4C;
    s32 y = (*p_4C5);
    sub_DllSequence_00000A50(self->m_C->m_170, self->m_C->m_270, x - size.m_0 / 2, y - size.m_4 / 2,
                             x + size.m_0 / 2, y + size.m_4 / 2, 0);
    sub_DllSequence_00000A58(self->m_C->m_170, data);
    self->m_C->m_178 = size.m_0;
    self->m_C->m_17C = size.m_4;
    if (self->m_C->m_94) {
        self->m_C->m_170->m_30 = 0;
    }
}
