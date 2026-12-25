//! 0x00397EDC sub_main_00397EDC
#include "types.h"
#include "main/Unk_main_batch4930.h"
extern "C" void sub_main_00397EDC(Unk_SlotColors_003988C8 *self, s32 state, s32 index, s32 value) {
    Unk_SlotState_003988C8 *s = self->m_states + state;
    s->m_floats[index].m_value = (f32)value;
    s->m_floats[index].m_flags |= 4;
}
