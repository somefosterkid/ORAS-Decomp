//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersOther4.cpp
#include "DllBattle/BtlEventHandlers.h"

// Event handlers: a change of form, an ability that asks for the other side's defenses,
// a rate from an item (guesses).

//! DllBattle:0x000C78CC f_DllBattle_000C78CC
extern "C" void f_DllBattle_000C78CC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    u8 list[6];
    u32 count = f_DllBattle_0004EC34(flow, pokemon, list);
    if (count == 0) {
        return;
    }
    Unk_DllBattle_PokeParam* other;
    u16 defense = 0;
    u16 special = 0;
    for (u8 i = 0; i < count; i++) {
        other = f_DllBattle_00058C4C(flow, list[i]);
        defense += f_DllBattle_0007A934(other, 9);
        special += f_DllBattle_0007A934(other, 11);
    }
    u8 stat = defense < special ? 1 : 3;
    Btl_RequestStat* request = static_cast<Btl_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
    request->unk_0_23 = 1;
    request->unk_C = pokemon;
    request->unk_16 = 1;
    request->unk_17 = 1;
    request->unk_4 = stat;
    f_DllBattle_0006D88C(flow, request);
}
