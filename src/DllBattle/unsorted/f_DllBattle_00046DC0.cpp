#include "types.h"

// The class and its fields are guesses: the data is at the address the game reads.

#include "DllBattle/Unk_BattleSingle.h"

extern Unk_BattleSingle data_DllBattle_00109364;

// gives the singleton's word at +0x64 the value 0x169a whenever it differs
//! DllBattle:0x00046DC0 f_DllBattle_00046DC0
void f_DllBattle_00046DC0() {
    u32 old = data_DllBattle_00109364.m_64;
    u32 value = 0x169a;
    if (old != value) {
        data_DllBattle_00109364.m_64 = value;
        return;
    }
}
