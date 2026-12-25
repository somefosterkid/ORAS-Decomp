//@flags: O2
//! 0x00337A60 sub_main_00337A60
#include "types.h"
#include "main/Unk_Obj_00337A60.h"
extern "C" void sub_main_00337A60(Unk_Obj_00337A60 *self, u32 bits) {
    u32 v = self->m_3c & ~0x7E0;
    u32 f = bits & ~0x60;
    if (!(0x180 & ~bits)) f |= 0x40;
    if (!(0x240 & ~bits)) f |= 0x20;
    self->m_3c = v | f;
}
