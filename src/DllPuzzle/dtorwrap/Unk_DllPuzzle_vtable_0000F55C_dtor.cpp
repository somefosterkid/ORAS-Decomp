//@flags: fpreg
//! DllPuzzle:0x0000BE80 _ZN29Unk_DllPuzzle_vtable_0000F55CD1Ev
//! DllPuzzle:0x0000BE34 _ZN29Unk_DllPuzzle_vtable_0000F55CD0Ev
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F55C.h"

// releases the owner's live entries (owner->m_28 is the pool, the entry's id the handle)
extern "C" void sub_DllPuzzle_000001C0(void *pool, u32 id);

// the body calls functions: armcc gives the game's D0 (vtable loaded before push) under fpreg (tools/g6/dtorwrap.py --pair)
Unk_DllPuzzle_vtable_0000F55C::~Unk_DllPuzzle_vtable_0000F55C()
{
    u32 i = 0;
    do {
        u32 id = m_8[i].m_0;
        if (id != 0) {
            sub_DllPuzzle_000001C0(m_4->m_28, id);
        }
        i++;
    } while (i < 3);
}
