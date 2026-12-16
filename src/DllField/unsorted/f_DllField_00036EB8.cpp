#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"

#include "DllField/Unk_00036EB8.h"

// sets the vector at +0xD0 and the flag at +0xCC
//! DllField:0x00036EB8 f_DllField_00036EB8
void Unk_00036EB8::f_DllField_00036EB8(const Vec3& pos) {
    m_set = true;
    m_pos = pos;
}
