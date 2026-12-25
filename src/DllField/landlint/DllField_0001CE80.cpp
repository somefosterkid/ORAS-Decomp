//! DllField:0x0001CE80 sub_DllField_0001CE80
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107358.h"

extern "C" void sub_DllField_0001CE80(Unk_DllField_vtable_00107358 *self) {
    Vec3 spC;
    Unk_DllField_vtable_00107358_Poly *temp_r5;
    temp_r5 = self->m_4;
    self->vf7();
    Vec3 *a = &self->m_20;
    temp_r5->vf4(&self->m_10, 0, &spC, a, &self->m_2c, 0);
}
