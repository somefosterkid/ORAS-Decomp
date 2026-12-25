//! 0x00399A94 sub_main_00399A94
#include "types.h"
#include "main/Unk_main_batch4930.h"
extern "C" void sub_main_00399A94(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s32 entry, u8 value) {
    self->m_states[state].SetEntry7(row, entry, value);
}
