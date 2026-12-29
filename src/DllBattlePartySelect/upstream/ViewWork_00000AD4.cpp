// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/app/battle_party_select/ViewWork/ViewWork_00000AD4.cpp
#include "types.h"
#include "DllBattlePartySelect/upstream/ViewWork_00000AD4.h"
//! DllBattlePartySelect:0x000015C0 _ZThn116_N3app19battle_party_select8ViewWork3vf6Ej
bool app::battle_party_select::ViewWork::vf6(u32 a1) {
    if (unk_8F == 0 && f_DllBattlePartySelect_00000268(a1, 0x10, 0)) {
        f_DllBattlePartySelect_00000278(f_DllBattlePartySelect_00000270(this), data_DllBattlePartySelect_00002064[m_shown].unk_0);
        unk_8F = 1;
        return false;
    }
    if (unk_8F == 0) {
        if (f_DllBattlePartySelect_00000268(a1, 4, 0)) {
            f_DllBattlePartySelect_00000B98(this, -1);
        }
        if (f_DllBattlePartySelect_00000268(a1, 8, 0)) {
            f_DllBattlePartySelect_00000B98(this, 1);
        }
    }
    return true;
}

