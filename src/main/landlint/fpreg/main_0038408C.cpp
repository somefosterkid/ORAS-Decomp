//@flags: fpreg
//! 0x0038408C sub_main_0038408C
#include "types.h"
#include "Unk_main_vtable_005DDCE4.h"

// SortingMaterialIdGenerator: append a material that has no identifier yet
extern "C" void sub_main_0038408C(Unk_main_vtable_005DDCE4 *self, nw::gfx::Material *material) {
    SortingMaterialKey key;
    key.m_Key = 0;
    key.m_Res = material->m_Res;
    key.m_Id = 0;
    key.m_Material = material;
    nw::ut::PushBackInlined(&self->m_Keys, key);
}
