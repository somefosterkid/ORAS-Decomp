#include "types.h"
#include "gdata/DllBattle.h"

// The table's name and meaning are guesses: only its address is the game's.


// whether id is one of the six in the table
//! DllBattle:0x000AD8E0 f_DllBattle_000AD8E0
bool f_DllBattle_000AD8E0(u32 id) {
    for (u32 i = 0; i < 6; i++) {
        if (data_DllBattle_000DB5EA[i] == id) {
            return true;
        }
    }
    return false;
}
