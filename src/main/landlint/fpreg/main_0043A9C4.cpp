//@flags: fpreg
//! 0x0043A9C4 sub_main_0043A9C4
#include "types.h"
#include "Unk_main_vtable_005E0314.h"

extern "C" s32 sub_main_0043A9C4(Unk_main_vtable_005E0314 *self, s16 value, u32 value2, u32 value3, s32 value4) {
    if (self->m_4 != 0) {
        return 0;
    }
    Unk_main_vtable_005E02E8 *old = self->m_24;
    self->m_6 = value;
    int const &c0 = 1;
    self->m_4 = c0;
    self->m_8 = 0;
    self->m_14 = value2;
    self->m_18 = value3;
    if (old != 0) {
        delete old;
        self->m_24 = 0;
    }
    self->m_24 = new (self->m_1c) Unk_main_vtable_005E02E8(self->m_1c, self->m_20, 2, value4);
    return 1;
}
