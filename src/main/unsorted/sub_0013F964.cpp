#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "main/Unk_13F964.h"

// whether the bytes at +9 and +0xb are both non-zero
//! code.bin:0x0013F964 sub_0013F964
u32 Unk_13F964::sub_0013F964() {
    return m_9 && m_b;
}
