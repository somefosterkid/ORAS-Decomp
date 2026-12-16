#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_00088D24_A.h"
#include "DllField/Unk_00088D24.h"

// the float at +0x1C of the object at +0x1B0, or zero when there is none
//! DllField:0x00088D24 f_DllField_00088D24
f32 Unk_00088D24::f_DllField_00088D24() {
    f32 value = 0.0f;
    if (m_a) value = m_a->m_value;
    return value;
}
