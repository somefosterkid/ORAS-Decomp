#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFatalErrorProc_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
#include "DllFatalErrorProc/FatalErrorProc.h"

//! DllFatalErrorProc:0x00000284 Unk_DllFatalErrorProc_vtable_0000105CD0Ev
//! DllFatalErrorProc:0x000002BC Unk_DllFatalErrorProc_vtable_0000105CD2Ev
Unk_DllFatalErrorProc_vtable_0000105C::~Unk_DllFatalErrorProc_vtable_0000105C() {
    if (m_allocation) {
        f_DllFatalErrorProc_00000180(m_allocation);
        m_allocation = 0;
    }
}
