//@flags: O2
//! 0x00399AC8 sub_main_00399AC8
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"

extern const s32 data_005A49F0[3];

// Turns the coordinates of a texture unit of a material.
extern "C" void sub_main_00399AC8(Unk_main_vtable_005DDFFC *self, s32 material, s32 unit, f32 rotation) {
    self->m_30[material].SetRotation(unit, rotation);
    u16 *flags = &self->m_30[material].m_flags;
    *flags = data_005A49F0[unit] | *flags;
}
