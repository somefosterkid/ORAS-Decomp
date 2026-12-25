//! DllField:0x0001CE80 sub_DllField_0001CE80
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107358.h"

extern "C" void sub_DllField_0001CE80(Unk_DllField_vtable_00107358 *self) {
    Vec3 vec3;
    Unk_DllField_vtable_00107358_Poly *poly;
    poly = self->m_4;
    self->vf7();
    Vec3 *a = &self->m_20;  // needed for the match
    poly->vf4(&self->m_10, 0, &vec3, a, &self->m_2c, 0);
}
