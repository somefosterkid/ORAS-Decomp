//! DllFriendEntry:0x000004D4 Unk_DllFriendEntry_vtable_00003340::~Unk_DllFriendEntry_vtable_00003340@D0
// fuzzy twin of DllPokeList:0x000103CC (tools/g6/fuzzytwin.py, similarity 1.000), typed by g6t714
#include "types.h"
#include "DllFriendEntry/Unk_DllFriendEntry_vtable_00003340.h"
#include "proto/sub_DllFriendEntry_00000180.h"

Unk_DllFriendEntry_vtable_00003340::~Unk_DllFriendEntry_vtable_00003340() {
    if (m_14 != 0) {
        sub_DllFriendEntry_00000180(m_14);
        m_14 = 0;
    }
}
