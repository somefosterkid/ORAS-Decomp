//! 0x0039994C sub_main_0039994C
#include "types.h"
#include "main/Unk_main_batch4930.h"
extern "C" void sub_main_0039994C(Unk_SlotColors_003988C8 *self, s32 state, s32 row, s32 entry, u8 value) {
    self->m_states[state].SetEntry4(row, entry, value);
}
