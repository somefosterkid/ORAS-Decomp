// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/app/battle_party_select/ViewWork/ViewWork_00000F68.cpp
#include "types.h"
#include "DllBattlePartySelect/upstream/ViewWork_00000F68.h"
//! DllBattlePartySelect:0x00001694 _ZThn116_N3app19battle_party_select8ViewWork3vf2Ej
bool app::battle_party_select::ViewWork::vf2(u32 a1) {
    if (unk_7C != 0) {
        switch (a1) {
        case 0x12:
            unk_7C->Vf0();
            return false;
        case 0x15:
            unk_7C->Vf1();
            f_DllBattlePartySelect_00000190(this, 0);
            return false;
        case 0x18:
            unk_7C->Vf2();
            f_DllBattlePartySelect_00000190(this, 0);
            return false;
        }
    }
    return true;
}
