//@flags: O2
//! 0x0041793C sub_main_0041793C
#include "types.h"
#include "main/Unk_sub_0041793C.h"

extern "C" void sub_main_0041793C(Unk_sub_0041793C *self, s32 index, s32 value) {
    u32 bits = self->m_flags;
    u8 mask = (u8)((bits & 0x1E00) >> 9);
    mask |= 1 << index;
    self->m_flags = (bits & ~0x1E00) | ((mask << 9) & 0x1E00);
    self->m_values[index] = value;
}
