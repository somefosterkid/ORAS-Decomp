//! 0x00399880 sub_main_00399880
#include "main/Unk_SlotColors_003988C8.h"
extern "C" void sub_main_00399880(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s32 entry, u8 value) {
    self->m_states[state].SetEntry(row, entry, value);
}
