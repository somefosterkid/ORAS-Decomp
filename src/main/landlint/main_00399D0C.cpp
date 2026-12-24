//! 0x00399D0C sub_main_00399D0C
#include "types.h"
#include "Unk_main_vtable_005E1318.h"

extern const s32 data_005A49F0[3];

// Moves the coordinates of a texture unit of a material.
extern "C" void sub_main_00399D0C(Unk_main_vtable_005E1318 *self, s32 material, s32 unit, const nw::lyt::Vec2 *translation) {
    self->m_30[material].SetTranslation(unit, *translation);
    self->m_30[material].m_flags |= data_005A49F0[unit];
}
