#include "types.h"
#include "DllField/Unk_000D9C90_000D9C90.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"


// copies the vector at +0x20 out
//! DllField:0x000D9C90 f_DllField_000D9C90
void Unk_000D9C90_000D9C90::f_DllField_000D9C90(Vec3* out) { *out = m_pos; }
