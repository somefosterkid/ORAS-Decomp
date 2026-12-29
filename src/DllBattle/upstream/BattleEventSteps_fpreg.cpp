//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleEventSteps.cpp
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/upstream/BattleEventSteps.h"

extern "C" {
extern const Unk_DllBattle_FactorEntry8 data_DllBattle_000E0AF8[];
Btl_Rec38* f_DllBattle_00050EFC(u32 type, u32 subId, u32 value, u32 speed, u32 pokemon, void* handlers,
                                      u32 count);
void f_DllBattle_00050EC8(Btl_Rec38* factor, u32 index, u32 value);
u8 f_DllBattle_0007AB50(void* rule, u8 side);
}

static bool HasFactor(u32 type, u32 pokemon, u32 id) {
    Btl_Rec38* factor = f_DllBattle_000512FC(type, pokemon);
    while (factor != 0) {
        if (factor->GetM38() == id) {
            return true;
        }
        factor = f_DllBattle_000512AC(factor);
    }
    return false;
}
//! DllBattle:0x000AEC28 f_DllBattle_000AEC28
extern "C" Btl_Rec38* f_DllBattle_000AEC28(u32 kind, u32 pokemon, u32 last, const u32* values, u32 count) {
    if (kind >= 5) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    for (u32 i = 0; i < 5; i++) {
        if (data_DllBattle_000E0AF8[i].id == kind) {
            if (HasFactor(1, pokemon, kind)) {
                return 0;
            }
            u32 size;
            void* list = data_DllBattle_000E0AF8[i].get(&size);
            Btl_Rec38* factor = f_DllBattle_00050EFC(1, kind, 1, 0, pokemon, list, static_cast<u16>(size));
            if (factor != 0) {
                for (u32 j = 0; j < count; j++) {
                    f_DllBattle_00050EC8(factor, static_cast<u8>(j), values[j]);
                }
                f_DllBattle_00050EC8(factor, 6, last);
            }
            return factor;
        }
    }
    return 0;
}

