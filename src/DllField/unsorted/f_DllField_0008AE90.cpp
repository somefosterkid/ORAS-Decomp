#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"

#include "DllField/Unk_0008AE90.h"

// sets the flag at +0x4E0 and the vector at +0x4F0
//! DllField:0x0008AE90 f_DllField_0008AE90
void Unk_0008AE90::f_DllField_0008AE90(const Vec3& pos) {
    m_set = true;
    m_pos = pos;
}
