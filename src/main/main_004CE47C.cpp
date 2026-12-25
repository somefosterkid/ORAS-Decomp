//! 0x004CE47C sub_main_004CE47C
#include "types.h"
#include "main/Unk_main_004CD914.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_0048AA78.h"
extern "C" void sub_main_004CE47C(Unk_main_004CE47C *self, s32 index, Unk_main_0048AA78_Cell *cell, u32 value) {
    u16 idx = self->m_20[index].m_2;
    if (self->m_20[index].m_0 & 0xFF) {
        sub_00126174(0, 0, 0);
    }
    sub_main_004CE4D8(&self->m_10[idx], value, 0, cell);
}
