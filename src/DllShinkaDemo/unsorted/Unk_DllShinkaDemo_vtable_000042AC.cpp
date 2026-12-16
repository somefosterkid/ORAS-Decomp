#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_vtable_000042EC.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_vtable_000042AC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllShinkaDemo_00000210(void* allocation);

// the base: its destructor frees the allocation at +0x14
Unk_DllShinkaDemo_vtable_000042EC::~Unk_DllShinkaDemo_vtable_000042EC() {
        if (m_14) {
            f_DllShinkaDemo_00000210(m_14);
            m_14 = 0;
        }
    }




//! DllShinkaDemo:0x00000B18 Unk_DllShinkaDemo_vtable_000042ACD0Ev
//! DllShinkaDemo:0x00000B50 Unk_DllShinkaDemo_vtable_000042ACD2Ev
Unk_DllShinkaDemo_vtable_000042AC::~Unk_DllShinkaDemo_vtable_000042AC() {}
