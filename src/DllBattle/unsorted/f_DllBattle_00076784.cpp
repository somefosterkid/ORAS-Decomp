#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_DllBattle_00076784.h"

// whether id (only 0-3 can be present) is one of the ten listed
//! DllBattle:0x00076784 f_DllBattle_00076784
bool Unk_DllBattle_00076784::f_DllBattle_00076784(u32 id) {
    if (id >= 4) {
        return false;
    }
    for (u32 i = 0; i < 10; i++) {
        if (m_list[i] == id) {
            return true;
        }
    }
    return false;
}
