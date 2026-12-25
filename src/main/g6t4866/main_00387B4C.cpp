//@flags: fpic
//! 0x00387B4C sub_main_00387B4C
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"
#include "main/Unk_main_005E0F20_Node.h"
#include "main/sub_main_00302F48.h"

extern "C" void sub_main_00387B4C(Unk_main_vtable_005E0F20 *self, f32 x, f32 y, f32 z) {
    sub_main_00302F48(&self->vf10()->m_4C, x, y, z);
}
