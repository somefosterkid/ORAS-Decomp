#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_269324.h"

// clears the pointer at +0x18, answering whether it held one
//! code.bin:0x00269324 sub_00269324
bool Unk_269324::sub_00269324() {
    if (m_18) {
        m_18 = 0;
        return true;
    }
    return false;
}
