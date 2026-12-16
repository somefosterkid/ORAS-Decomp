#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006C38.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllWazaOmoidashi_00000568(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllWazaOmoidashi:0x0000533C Unk_DllWazaOmoidashi_vtable_00006C38D0Ev
//! DllWazaOmoidashi:0x00005374 Unk_DllWazaOmoidashi_vtable_00006C38D2Ev
Unk_DllWazaOmoidashi_vtable_00006C38::~Unk_DllWazaOmoidashi_vtable_00006C38() {
    if (m_14) {
        f_DllWazaOmoidashi_00000568(m_14);
        m_14 = 0;
    }
}
