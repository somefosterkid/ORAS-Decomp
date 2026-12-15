#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"

//! DllBattleMatch:0x00002CCC Unk_DllBattleMatch_vtable_0001EEE0D0Ev
//! DllBattleMatch:0x00002D00 Unk_DllBattleMatch_vtable_0001EEE0D2Ev
Unk_DllBattleMatch_vtable_0001EEE0::~Unk_DllBattleMatch_vtable_0001EEE0() { Cleanup(); }

//! DllBattleMatch:0x00002FA0 Unk_DllBattleMatch_vtable_0001EF48D0Ev
//! DllBattleMatch:0x00002FD4 Unk_DllBattleMatch_vtable_0001EF48D2Ev
Unk_DllBattleMatch_vtable_0001EF48::~Unk_DllBattleMatch_vtable_0001EF48() { Cleanup(); }

//! DllBattleMatch:0x000032A8 Unk_DllBattleMatch_vtable_0001EFB0D0Ev
//! DllBattleMatch:0x000032DC Unk_DllBattleMatch_vtable_0001EFB0D2Ev
Unk_DllBattleMatch_vtable_0001EFB0::~Unk_DllBattleMatch_vtable_0001EFB0() { Cleanup(); }

//! DllBattleMatch:0x00003628 Unk_DllBattleMatch_vtable_0001F018D0Ev
//! DllBattleMatch:0x0000365C Unk_DllBattleMatch_vtable_0001F018D2Ev
Unk_DllBattleMatch_vtable_0001F018::~Unk_DllBattleMatch_vtable_0001F018() { Cleanup(); }

//! DllBattleMatch:0x000028E4 Unk_DllBattleMatch_vtable_0001EE64D2Ev
Unk_DllBattleMatch_vtable_0001EE64::~Unk_DllBattleMatch_vtable_0001EE64() {
    if (m_owned94) {
        delete m_owned94;
        m_owned94 = 0;
    }
    Cleanup();
}
