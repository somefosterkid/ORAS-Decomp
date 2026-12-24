//! 0x003999AC sub_main_003999AC
#include "types.h"
#include "Unk_main_vtable_005E1318.h"

extern const s32 data_005A49F0[3];

// Scales the coordinates of a texture unit of a material.
extern "C" void sub_main_003999AC(Unk_main_vtable_005E1318 *self, s32 material, s32 unit, const nw::lyt::Vec2 *scale) {
    self->m_30[material].SetScale(unit, *scale);
    self->m_30[material].m_flags |= data_005A49F0[unit];
}
