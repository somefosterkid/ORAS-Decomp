//@flags: fpreg
//! DllField:0x00029194 sub_DllField_00029194
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

extern "C" f32 sub_DllField_000018C0(Unk_DllField_vtable_00107604 *);
extern "C" void sub_DllField_00001938(Unk_DllField_vtable_00107604 *, u32, u32, u32, u32);
extern "C" f32 sub_DllField_00001940(Unk_DllField_vtable_00107604 *);
extern "C" f32 sub_DllField_00001948(Unk_DllField_vtable_00107604 *);
extern "C" void sub_DllField_000893AC(Unk_DllField_vtable_00107604 *);

static __forceinline void Step1(Unk_DllField_vtable_00107604 *self) {
    {
        self->m_108 = self->m_c8;
        Unk_DllField_vtable_00107604 * arg1_0 = self;
        self->m_fc = self->m_bc;
        self->m_120 = self->m_e0;
        self->m_114 = self->m_d4;
        self->m_124 = sub_DllField_000018C0(arg1_0);
    }
    self->m_128 = sub_DllField_00001940(self);
    self->m_12c = sub_DllField_00001948(self);
    self->m_130 = self->m_a8;
    self->m_134 = self->m_a4;
    self->m_138 = self->m_f4;
    self->m_13c = self->m_f8;
}
extern "C" void sub_DllField_00029194(Unk_DllField_vtable_00107604 *self, u32 a1, u32 a2, u32 a3, u32 a4)
{
    sub_DllField_00001938(self, a1, a2, a3, a4);
    sub_DllField_000893AC(self);
    Step1(self);
}
