#include "types.h"

// Class, field and function names are guesses.

#include "DllBattle/Unk_DllBattle_00057D1C_Alloc.h"

extern Unk_DllBattle_00057D1C_Alloc* f_DllBattle_000001E8(u32 size, u32 heap);

#include "DllBattle/Unk_DllBattle_00057D1C_Elem.h"

#include "DllBattle/Unk_DllBattle_00057D1C.h"

//! DllBattle:0x00057D1C f_DllBattle_00057D1C
void Unk_DllBattle_00057D1C::f_DllBattle_00057D1C() {
    Unk_DllBattle_00057D1C_Alloc* p = f_DllBattle_000001E8(0x24, m_c);
    if (p != 0) {
        p = p->f_DllBattle_00001760(m_c, m_10, 0xC, 0, 0);
    }
    m_38 = p;
    for (s32 i = 0; i < 12; ++i) {
        m_elems[i].m_0 = 0;
    }
}
