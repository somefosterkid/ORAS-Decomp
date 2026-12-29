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
//! DllBattle:0x0004F328 f_DllBattle_0004F328
extern "C" void f_DllBattle_0004F328(Btl_MonCtx* flow, u8 pokemon, u8 other) {
    u8 position = f_DllBattle_00072018(flow->places, other);
    flow->seen->Add(pokemon, other, position);
}

