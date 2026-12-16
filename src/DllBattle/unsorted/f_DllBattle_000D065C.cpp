#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_000D065C.h"

// sets the word at +0 to 0x600 and the flag at +4
//! DllBattle:0x000D065C f_DllBattle_000D065C
void Unk_000D065C::f_DllBattle_000D065C() {
    m_a = 0x600;
    m_b = true;
}
