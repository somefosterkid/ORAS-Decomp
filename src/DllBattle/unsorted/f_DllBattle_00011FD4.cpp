#include "types.h"

// Names guessed: a constant pair copied into an object with a cleared third word.
#include "DllBattle/Unk_00011FD4_Pair.h"


#include "DllBattle/Unk_00011FD4.h"
#include "gdata/DllBattle/DllBattle_Unk_00011FD4_Pair.h"

//! DllBattle:0x00011FD4 f_DllBattle_00011FD4
u32 Unk_00011FD4::f_DllBattle_00011FD4() {
    Unk_00011FD4_Pair pair = data_DllBattle_000DB360;
    m_a = pair.m_a;
    m_b = pair.m_b;
    m_c = 0;
    return 0;
}
