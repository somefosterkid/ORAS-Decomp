#include "DllBattle/Unk_DllBattle_Bits78.h"

// armcc schedules the orr #4 differently (2 words); not matched.
//! DllBattle:0x0007F738 f_DllBattle_Bits78pack
u32 f_DllBattle_Bits78pack(u32 hi, u32 lo) {
    return ((hi << 9) & 0x7E00) | ((lo << 3) & 0x1F8) | 4;
}

//! DllBattle:0x0007CB7C Flags4mark
void Unk_DllBattle_Flags::mark(u32 value) {
    if (m_field < 8) {
        m_flag = 1;
        m_20 = value;
    }
}
