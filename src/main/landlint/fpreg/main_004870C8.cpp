//@flags: fpreg
//! 0x004870C8 sub_main_004870C8
#include "main/Unk_main_struct_00487CC8.h"
extern "C" void sub_main_00487794(Unk_Node_004829E0 *self, s32 separate, Mtx34 *views, Mtx44 *projections, Vec3 *positions);

static __forceinline void Set(Unk_main_struct_00487CC8 *self, Unk_Node_004829E0 *node, s32 separate)
{
        self->m_0 = node;
        self->m_4 = separate;
        sub_main_00487794(self->m_0, self->m_4, self->m_bc, self->m_230, self->m_14c);
        sub_main_00487794(self->m_0, self->m_4, self->m_8, self->m_170, self->m_98);
        self->m_2f0.m_total = 0;
        self->m_2f0.m_frame = 0;
}

extern "C" void sub_main_004870C8(Unk_main_struct_00487CC8 *self, Unk_Node_004829E0 *node, s32 total)
{
    if (self->m_0 == 0) {
        Set(self, node, 1);
    }
    self->m_0 = node;
    self->m_4 = 1;
    for (s32 i = 0; i < 3; i++) {
        self->m_230[i] = self->m_170[i];
        self->m_bc[i] = self->m_8[i];
        self->m_14c[i] = self->m_98[i];
    }
    self->m_2f0.m_frame = 0;
    self->m_2f0.m_total = total;
}
