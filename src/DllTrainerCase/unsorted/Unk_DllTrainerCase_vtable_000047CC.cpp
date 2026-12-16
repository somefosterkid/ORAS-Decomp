#include "types.h"
#include "DllTrainerCase/Unk_DllTrainerCase_vtable_000047CC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTrainerCase_00000208(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllTrainerCase:0x00003AB8 Unk_DllTrainerCase_vtable_000047CCD0Ev
//! DllTrainerCase:0x00003AF0 Unk_DllTrainerCase_vtable_000047CCD2Ev
Unk_DllTrainerCase_vtable_000047CC::~Unk_DllTrainerCase_vtable_000047CC() {
    if (m_14) {
        f_DllTrainerCase_00000208(m_14);
        m_14 = 0;
    }
}
