// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/unsorted/f_DllBattlePartySelect_00001724.cpp
// file: src/main/unsorted/_ZThn116_N3app19battle_party_select8ViewWork3vf5Ej__DllBattlePartySelect_0x00001724.cpp
#include "types.h"
#include "DllBattlePartySelect/upstream/f_DllBattlePartySelect_00001724_classes.h"

//! DllBattlePartySelect:0x00001724 _ZThn116_N3app19battle_party_select8ViewWork3vf5Ej
namespace app {
namespace battle_party_select {
void ViewWork::vf5(u32 id) {
    switch (id) {
    case 0x12:
        Select(0);
        break;
    case 0x15:
        Select(1);
        break;
    case 0x18:
        Select(2);
        break;
    }
}

}
}
