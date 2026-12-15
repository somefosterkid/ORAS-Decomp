#include "Unk_PadState.h"
#include "Unk_PadDevice.h"

void sub_00126174(s32 a, s32 b, s32 c);  // code.bin: bx lr, nothing else refers to it

//! 0x0034CC1C Unk_PadState::Poll
s32 Unk_PadState::Poll() {
    if (m_24) return 0;
    s32 b = m_c;
    s32 a = m_8;
    switch (m_2c) {
    case 0: break;
    case 1: a = 0; break;
    case 2: b = 0; break;
    default: sub_00126174(0, 0, 0); break;
    }
    m_28->vf2(a, b, m_25);
    if (m_4 == 0) {
        m_c = 0;
        m_8 = 0;
    }
    if (m_28->vf10()) return 4;
    if (m_28->vf8()) return 3;
    if (m_28->vf9()) return 1;
    if (m_28->vf3()) return 2;
    return 0;
}
