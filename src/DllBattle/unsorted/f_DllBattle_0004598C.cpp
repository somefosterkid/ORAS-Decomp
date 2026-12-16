#include "types.h"

// The class and its fields are guesses: the data is at the address the game reads.

#include "DllBattle/Unk_BattleSingle.h"

extern Unk_BattleSingle data_DllBattle_00109364;

// gives the singleton's word at +0x64 the value 0xb0b whenever it differs
//! DllBattle:0x0004598C f_DllBattle_0004598C
void f_DllBattle_0004598C() {
    u32 old = data_DllBattle_00109364.m_64;
    u32 value = 0xb0b;
    if (old != value) {
        data_DllBattle_00109364.m_64 = value;
        return;
    }
}
