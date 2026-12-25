//! 0x00399980 sub_main_00399980
#include "types.h"
#include "main/Unk_main_batch4930.h"
extern "C" void sub_main_00399980(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s8 value) {
    Unk_SlotState_003988C8 &to = self->m_states[state];  // needed for the match
    to.SetValue7(row, value);
}
