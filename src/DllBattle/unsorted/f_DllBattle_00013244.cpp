#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_DllBattle_00013244.h"

// stores a and b and clears the state that goes with them
//! DllBattle:0x00013244 f_DllBattle_00013244
void Unk_DllBattle_00013244::f_DllBattle_00013244(u32 a, u32 b) {
    m_A4 = a;
    m_A8 = b;
    if (a == 0) {
        m_hasA4 = false;
    } else {
        m_hasA4 = true;
        m_84 = false;
    }
    m_88 = 0;
    m_8C = 0.0f;
    m_90 = 0.0f;
    m_94 = 0.0f;
    m_98 = 0.0f;
    m_9C = 0.0f;
    m_A0 = 0.0f;
}
