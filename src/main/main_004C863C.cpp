//! 0x004C863C sub_main_004C863C
#include "types.h"
#include "main/Unk_InputPad.h"

extern "C" s32 sub_main_004C863C(Unk_InputPad *pad, s32 buttons, u32 index)
{
    s32 pressed;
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
    pressed = (state->m_4 | state->m_C) & buttons;
    if (pressed != 0) {
        pressed = 1;
    }
    return pressed;
}
