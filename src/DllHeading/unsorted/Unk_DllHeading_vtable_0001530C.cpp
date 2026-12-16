#include "types.h"
#include "DllHeading/Unk_DllHeading_vtable_0001530C.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllHeading_000006E8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllHeading:0x00009C30 Unk_DllHeading_vtable_0001530CD0Ev
//! DllHeading:0x00009C68 Unk_DllHeading_vtable_0001530CD2Ev
Unk_DllHeading_vtable_0001530C::~Unk_DllHeading_vtable_0001530C() {
    if (m_14) {
        f_DllHeading_000006E8(m_14);
        m_14 = 0;
    }
}
