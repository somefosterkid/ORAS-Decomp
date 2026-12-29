//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/unsorted/f_DllBattlePartySelect_000013D0.cpp
#include "DllBattlePartySelect/upstream/f_DllBattlePartySelect_000013D0.h"
//! DllBattlePartySelect:0x000013D0 _ZN3app19battle_party_select8ViewWorkD0Ev
app::battle_party_select::ViewWork::~ViewWork() {
    Release(m_84);
    SafeDelete(m_80);
    f_DllBattlePartySelect_000003A8();
    f_DllBattlePartySelect_000003B0();
    f_DllBattlePartySelect_000003B8(this);
    f_DllBattlePartySelect_000003C0(this);
}

