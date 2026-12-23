//@flags: O2
#include "DllPokeList/Unk_DllPokeListVtable_000129C4.h"

//! DllPokeList:0x000024DC _ZN30Unk_DllPokeListVtable_000129C4D1Ev
//! DllPokeList:0x0000249C _ZN30Unk_DllPokeListVtable_000129C4D0Ev
Unk_DllPokeListVtable_000129C4::~Unk_DllPokeListVtable_000129C4()
{
    if (m_68) {
        delete m_68;
        m_68 = 0;
    }
}
