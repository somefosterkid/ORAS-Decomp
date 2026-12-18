//! DllFriendEntry:0x000004D4 Unk_DllFriendEntry_vtable_00003340::~Unk_DllFriendEntry_vtable_00003340@D0
// fuzzy twin of DllPokeList:0x000103CC _ZN30Unk_DllPokeListVtable_00012C14D0Ev (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_00003340.h"
extern "C" s32 sub_DllFriendEntry_00000180(...);

Unk_DllFriendEntry_vtable_00003340::~Unk_DllFriendEntry_vtable_00003340() {
    if (m_14 != 0) {
        sub_DllFriendEntry_00000180(m_14);
        m_14 = 0;
    }
}