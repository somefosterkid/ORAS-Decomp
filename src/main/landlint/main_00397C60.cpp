//! 0x00397C60 sub_main_00397C60
#include "main/Unk_SlotColors_003988C8.h"
extern "C" void sub_main_00397C60(Unk_SlotColors_003988C8 *self, s32 state, s32 param, const Unk_Vec4f &value)
{
    Unk_SlotState_003988C8 *slot = &self->m_states[state];
    Unk_SlotParams_00397BCC *params = &slot->m_params;
    params->Set(param, value);
}
