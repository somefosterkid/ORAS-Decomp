//! 0x00398D68 sub_main_00398D68
#include "types.h"
#include "main/Unk_main_batch4930.h"
extern "C" void sub_main_00398D68(Unk_SlotColors_003988C8 *self, s32 state, s32 mode) {
    Unk_SlotState_003988C8 &s = self->m_states[state];  // needed for the match
    s.m_ec9 = mode;
    s.m_ecDirty |= 1;
    s.m_f4_2 = s.m_ec8;
}
