#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_00003560.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_000034CC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllVSDemo_000003A8(void* allocation);

// the base: its destructor frees the allocation at +0x14
Unk_DllVSDemo_vtable_00003560::~Unk_DllVSDemo_vtable_00003560() {
        if (m_14) {
            f_DllVSDemo_000003A8(m_14);
            m_14 = 0;
        }
    }




//! DllVSDemo:0x000029A0 Unk_DllVSDemo_vtable_000034CCD0Ev
//! DllVSDemo:0x000029D8 Unk_DllVSDemo_vtable_000034CCD2Ev
Unk_DllVSDemo_vtable_000034CC::~Unk_DllVSDemo_vtable_000034CC() {}
