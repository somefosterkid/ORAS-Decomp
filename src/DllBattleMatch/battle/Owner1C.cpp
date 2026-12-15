#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EED0.h"

//! DllBattleMatch:0x00002B18 Unk_DllBattleMatch_vtable_0001EED0D0Ev
//! DllBattleMatch:0x00002B5C Unk_DllBattleMatch_vtable_0001EED0D2Ev
Unk_DllBattleMatch_vtable_0001EED0::~Unk_DllBattleMatch_vtable_0001EED0() {
    if (m_owned1C) {
        delete m_owned1C;
        m_owned1C = 0;
    }
}
