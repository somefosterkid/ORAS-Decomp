//! 0x004C7FDC sub_main_004C7FDC
#include "types.h"
#include "main/Unk_InputPad.h"

extern "C" void sub_main_004C7FDC(Unk_InputPad *pad, u32 *out0, u32 *out1)
{
    Unk_InputPadState *state;

    if (pad->m_1c == 0) {
        state = pad->m_34;
    } else if (pad->m_1d == 0) {
        state = pad->m_44;
    } else {
        state = pad->m_30;
    }
    *out0 = state->m_0;
    if (pad->m_1c == 0) {
        state = pad->m_34;
    } else if (pad->m_1d == 0) {
        state = pad->m_44;
    } else {
        state = pad->m_30;
    }
    *out1 = state->m_4;
}
