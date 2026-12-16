#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012C14.h"

void f_DllPokeList_00000254(void* allocation);


//! DllPokeList:0x000103CC _ZN30Unk_DllPokeListVtable_00012C14D0Ev
//! DllPokeList:0x00010404 Unk_DllPokeListVtable_00012C14D2Ev
Unk_DllPokeListVtable_00012C14::~Unk_DllPokeListVtable_00012C14() {
    if (m_14) {
        f_DllPokeList_00000254(m_14);
        m_14 = 0;
    }
}
