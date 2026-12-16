#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_1EF894.h"

// counts the halfword at +0x1c down and answers whether there was one to count
//! code.bin:0x001EF894 sub_001EF894
bool Unk_1EF894::sub_001EF894() {
    if (m_1c) {
        m_1c = m_1c - 1;
        return true;
    }
    return false;
}
