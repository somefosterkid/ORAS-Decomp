#include "DllBattleHouseConnect/Unk_DllBattleHouseConnectVtable_00002184.h"

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
//! DllBattleHouseConnect:0x0000033C Unk_DllBattleHouseConnectVtable_00002164D2Ev
Unk_DllBattleHouseConnectVtable_00002164::~Unk_DllBattleHouseConnectVtable_00002164() {
    if (m_allocation) {
        f_DllBattleHouseConnect_00000180(m_allocation);
        m_allocation = 0;
    }
}

// the deleting destructor the compiler writes
//! DllBattleHouseConnect:0x00000304 _ZN40Unk_DllBattleHouseConnectVtable_00002164D0Ev
