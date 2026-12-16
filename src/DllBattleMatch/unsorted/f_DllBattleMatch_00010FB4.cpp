#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattleMatch/Unk_Match10FB4.h"

// picks one of two ids by whether the word at +0x6c differs from *other, stores it at +0x38
//! DllBattleMatch:0x00010FB4 f_DllBattleMatch_00010FB4
void Unk_Match10FB4::f_DllBattleMatch_00010FB4(const u32* other) {
    m_38 = m_6c != *other ? 9 : 5;
}
