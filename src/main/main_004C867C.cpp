//! 0x004C867C sub_main_004C867C
#include "types.h"
#include "main/Unk_InputPad.h"

extern "C" s32 sub_main_004C867C(Unk_InputPad *pad, u32 index)
{
    Unk_InputPadState *state;

    if (pad->m_1c == 0) {
        state = pad->m_34;
    } else if (pad->m_1d == 0) {
        state = pad->m_44;
    } else {
        state = pad->m_30;
    }
    if (index < 2U) {
        state += index;
    }
    return state->m_4 | state->m_C;
}
