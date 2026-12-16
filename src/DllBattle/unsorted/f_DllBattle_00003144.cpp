#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_DllBattle_00003144_Owned.h"

#include "DllBattle/Unk_DllBattle_00003144.h"

// shuts down and deletes the owned object, if any
//! DllBattle:0x00003144 f_DllBattle_00003144
void Unk_DllBattle_00003144::f_DllBattle_00003144() {
    if (m_owned) {
        m_owned->Finalize();
        delete m_owned;
        m_owned = 0;
    }
}
