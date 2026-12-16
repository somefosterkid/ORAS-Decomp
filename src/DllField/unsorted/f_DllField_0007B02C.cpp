#include "types.h"
#include "DllField/Unk_0007B02C_0007B02C.h"

// The class, its fields and their names are guesses: only the offsets are the game's.


// the float at +0x14 when the byte at +0x1CC is set, else zero
//! DllField:0x0007B02C f_DllField_0007B02C
f32 Unk_0007B02C_0007B02C::f_DllField_0007B02C() {
    if (!(m_set)) return 0.0f;
    return m_value;
}
