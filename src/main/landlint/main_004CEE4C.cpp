//! 0x004CEE4C sub_main_004CEE4C
#include "Unk_main_vtable_005E0F20.h"
extern u8 data_006172E0[];
extern "C" nw::gfx::SceneObject *sub_main_004CEE4C(Unk_main_vtable_005E0F20 *self)
{
    return nw::ut::CheckedCast(self->m_20, data_006172E0);
}
