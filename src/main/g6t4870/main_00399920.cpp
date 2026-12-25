//! 0x00399920 sub_main_00399920
#include "types.h"
#include "main/Unk_main_batch4930.h"
#include "proto/sub_main_00399920.h"
extern "C" void sub_main_00399920(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s32 value) {
    Unk_SlotState_003988C8 &to = self->m_states[state];  // needed for the match
    to.SetValue4(row, value);
}
