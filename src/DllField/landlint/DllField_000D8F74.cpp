//! DllField:0x000D8F74 sub_DllField_000D8F74
#include "Unk_main_vtable_005E0F20.h"
extern u8 data_006172E0[];
extern "C" nw::gfx::SceneObject *sub_DllField_000D8F74(Unk_main_vtable_005E0F20 *self)
{
    return nw::ut::CheckedCast(self->m_20, data_006172E0);
}
