#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattleMatch/Unk_Match05600.h"

// picks one of two ids by whether the word at +0x74 differs from *other, stores it at +0x38
//! DllBattleMatch:0x00005600 f_DllBattleMatch_00005600
void Unk_Match05600::f_DllBattleMatch_00005600(const u32* other) {
    m_38 = m_74 != *other ? 8 : 4;
}
