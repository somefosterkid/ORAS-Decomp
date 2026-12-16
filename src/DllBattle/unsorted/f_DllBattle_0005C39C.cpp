#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_DllBattle_0005C39C.h"

// the index of the occurrence of id after skipping `skip` of them, or 10 if there is none
//! DllBattle:0x0005C39C f_DllBattle_0005C39C
u8 Unk_DllBattle_0005C39C::f_DllBattle_0005C39C(u32 id, u8 skip) {
    for (u8 i = 0; i < 10; i++) {
        if (m_list[i] == id) {
            if (skip == 0) {
                return i;
            }
            skip--;
        }
    }
    return 10;
}
