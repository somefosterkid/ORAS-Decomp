#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllField/Unk_DllField_00088EBC.h"

// sets the state; entering a nonzero state starts from a reset
//! DllField:0x00088EBC f_DllField_00088EBC
void Unk_DllField_00088EBC::f_DllField_00088EBC(s32 state) {
    if (m_state == state) {
        return;
    }
    if (state != 0) {
        Reset();
    }
    m_state = state;
}
