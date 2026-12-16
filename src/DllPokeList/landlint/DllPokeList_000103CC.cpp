//! DllPokeList:0x000103CC _ZN30Unk_DllPokeListVtable_00012C14D0Ev
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012C14.h"
extern "C" s32 sub_DllPokeList_00000254(...);

Unk_DllPokeListVtable_00012C14::~Unk_DllPokeListVtable_00012C14() {
    if (m_14 != 0) {
        sub_DllPokeList_00000254(m_14);
        m_14 = 0;
    }
}
