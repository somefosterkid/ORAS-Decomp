//@flags: fpreg
//! 0x00397BCC sub_main_00397BCC
#include "main/Unk_SlotColors_003988C8.h"
#include "main/Unk_sub_main_0031F574.h"
static __forceinline void Assign(const Vec4 &from, Vec4 &to)
{
    const Vec4 v = from;
    to = v;
}
extern "C" void sub_main_00397BCC(Unk_SlotColors_003988C8 *self, s32 state, const char *name, const Vec4 &value)
{
    Unk_SlotState_003988C8 *slot = &self->m_states[state];
    Unk_SlotParams_00397BCC *params = &slot->m_params;
    for (s32 i = 0; i < params->m_count; i++) {
        if (sub_main_003024B4(params->m_names[i], name) == 0) {
            if (params->m_params != 0 && params->m_params[i] != 0) {
                params->m_params[i]->m_dirty = 1;
                Assign(value, params->m_params[i]->m_value);
            }
            return;
        }
    }
}
