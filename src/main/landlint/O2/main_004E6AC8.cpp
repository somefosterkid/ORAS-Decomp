//@flags: O2
//! 0x004E6AC8 sub_main_004E6AC8
#include "types.h"
#include "main/Unk_main_struct_0040F594_A3.h"

extern "C" s32 sub_main_004E6AC8(Unk_main_struct_0040F594_A3 *self, s32 index) {
    u32 v = (self->m_28 & 0x1E00) >> 9;
    return (v & (1 << index)) ? 1 : 0;
}
