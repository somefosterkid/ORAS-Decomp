// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersCure.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that give or end the condition of being bound to a move (0x19, a guess).
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

// removes a pokemon's factors of one number
static void RemoveFactors(Unk_DllBattle_PokeParam* user, Btl_Rec38* factor) {
    u16 subId = factor->GetM38();
    u8 pokemon = f_DllBattle_0007CA20(user);
    Btl_Rec38* it = f_DllBattle_000512FC(0, pokemon);
    while (it != 0) {
        if (it->GetM38() == subId) {
            f_DllBattle_00051108(it);
            it = f_DllBattle_000512FC(0, pokemon);
        } else {
            it = f_DllBattle_000512AC(it);
        }
    }
}

static void Cure(Btl_MonCtx* flow, u8 pokemon) {
    Btl_RequestCure* request = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
    request->unk_4 = 0x19;
    request->unk_5 = pokemon;
    request->unk_11 = 1;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B86E8 f_DllBattle_000B86E8
extern "C" void f_DllBattle_000B86E8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), 0x19) == 0 && work[6] == 0) {
        u8 turns = f_DllBattle_000506F8(2) + 2;
        Btl_RequestCondition* request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_4 = 0x19;
        request->unk_8 = f_DllBattle_0004FDE8(turns, factor->GetM38());
        request->unk_C = 0;
        request->unk_F = pokemon;
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
        work[0] = turns;
    }
}

//! DllBattle:0x000C1FA4 f_DllBattle_000C1FA4
extern "C" void f_DllBattle_000C1FA4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_0005BCEC(user, 2) != 0) {
        Cure(flow, pokemon);
        RemoveFactors(user, factor);
    }
}
