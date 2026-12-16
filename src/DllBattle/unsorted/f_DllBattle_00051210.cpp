#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_00051210.h"

// sets the half word at +0 and bits 0-6 of the half word at +2, and clears its bits 7-13
//! DllBattle:0x00051210 f_DllBattle_00051210
void Unk_00051210::f_DllBattle_00051210(u32 x, u16 a) {
    m_a = a;
    m_x = x;
    m_y = 0;
}
