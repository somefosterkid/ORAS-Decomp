#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F320.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTitle_000004C0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllTitle:0x00015DBC Unk_DllTitle_vtable_0001F218D0Ev
//! DllTitle:0x00015DF4 Unk_DllTitle_vtable_0001F218D2Ev
Unk_DllTitle_vtable_0001F218::~Unk_DllTitle_vtable_0001F218() {
    if (m_14) {
        f_DllTitle_000004C0(m_14);
        m_14 = 0;
    }
}

// title::TitleProc (vtable 0001F320 slots 0,1): the base destructor is inlined
//! DllTitle:0x00018A64 _ZN28Unk_DllTitle_vtable_0001F320D0Ev
//! DllTitle:0x00018A9C _ZN28Unk_DllTitle_vtable_0001F320D2Ev
Unk_DllTitle_vtable_0001F320::~Unk_DllTitle_vtable_0001F320() {
}
