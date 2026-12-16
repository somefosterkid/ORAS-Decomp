#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_0001FFD4.h"

// moves the stored position by dx, dz on the ground plane and reports success
//! DllField:0x0001FFD4 f_DllField_0001FFD4
bool Unk_0001FFD4::f_DllField_0001FFD4(f32 dx, f32 dz) {
    m_x += dx;
    m_z += dz;
    return true;
}
