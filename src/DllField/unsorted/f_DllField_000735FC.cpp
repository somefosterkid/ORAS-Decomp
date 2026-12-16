#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"

#include "DllField/Unk_000735FC.h"

// sets the vector at +0x28 and clears bits 4 and 5 of the byte at +0xB7
//! DllField:0x000735FC f_DllField_000735FC
void Unk_000735FC::f_DllField_000735FC(const Vec3& pos) {
    m_pos = pos;
    m_flags &= 0xCF;
}
