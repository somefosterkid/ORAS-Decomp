#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void sub_00139DA4(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
#include "main/Unk_main_vtable_005DE6F4.h"

//! code.bin:0x003AB544 Unk_main_vtable_005DE6F4D2Ev
Unk_main_vtable_005DE6F4::~Unk_main_vtable_005DE6F4() {
    if (m_allocation) {
        sub_00139DA4(m_allocation);
        m_allocation = 0;
    }
}
