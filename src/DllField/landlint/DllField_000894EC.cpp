//! DllField:0x000894EC sub_DllField_000894EC
#include "types.h"
#include "DllField/sub_DllField_00089508.h"

extern "C" void sub_DllField_000894EC(Unk_DllField_vtable_00107604 *self, Unk_DllField_00089508_Owner *owner, const Vec3 *dir) {
    f32 y = dir->y;
    f32 z = dir->z;
    self->m_bc.x = dir->x;
    self->m_bc.y = y;
    self->m_bc.z = z;
    Unk_DllField_CamParam *param = self->m_f0;
    sub_DllField_00089508(self, &param->m_18, owner);
}
