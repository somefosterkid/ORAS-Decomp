//@flags: fpreg
#include "DllBattle/SmallOwned.h"

extern "C" u32 sub_00371564(void* a0, Unk_DllBattle_Heap* a1);

//! DllBattle:0x0002DEB8 _ZN29Unk_DllBattle_vtable_000E5474D1Ev
//! DllBattle:0x0002DE58 _ZN29Unk_DllBattle_vtable_000E5474D0Ev
Unk_DllBattle_vtable_000E5474::~Unk_DllBattle_vtable_000E5474()
{
    if (m_heap) {
        sub_00371564(m_allocation, m_heap);
    }
    delete m_b;
    delete m_a;
}
