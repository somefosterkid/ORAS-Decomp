#include "DllPokeList/Unk_DllPokeListVtable_00012A84.h"

// 1 when no callback is pending
//! DllPokeList:0x000104E4 _ZN30Unk_DllPokeListVtable_00012A843vf6Ev
u32 Unk_DllPokeListVtable_00012A84::vf6() {
    return m_pending == 0;
}
