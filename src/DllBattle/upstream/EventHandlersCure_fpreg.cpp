//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersCure.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that give or end the condition of being bound to a move (0x19, a guess).
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static void RemoveFactors(u32 pokemon, u16 subId) {
    Btl_Rec38* factor = f_DllBattle_000512FC(0, pokemon);
    while (factor != 0) {
        if (factor->GetM38() == subId) {
            f_DllBattle_00051108(factor);
            factor = f_DllBattle_000512FC(0, pokemon);
        } else {
            factor = f_DllBattle_000512AC(factor);
        }
    }
}

static void CureAndRemove(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Btl_RequestCure* request = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
    request->unk_5 = pokemon;
    request->unk_11 = 1;
    request->unk_4 = 0x19;
    f_DllBattle_0006D88C(flow, request);
    work[6] = 0;
    RemoveFactors(pokemon, factor->GetM38());
}

//! DllBattle:0x000B8154 f_DllBattle_000B8154
extern "C" void f_DllBattle_000B8154(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), 0x19) == 0 && work[6] == 0) {
        Btl_RequestCondition* bind = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        bind->unk_4 = 0x19;
        bind->unk_8 = f_DllBattle_0004FDE8(3, factor->GetM38());
        bind->unk_C = 0;
        bind->unk_F = pokemon;
        f_DllBattle_0006D88C(flow, bind);
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2BF);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        u32 area = f_DllBattle_00050AB4(flow, pokemon) | 0x800;
        u8* list = f_DllBattle_0005070C(flow, 0xB);
        list[0] = f_DllBattle_0004FB5C(flow, area, list + 1);
        for (u32 i = 0; i < list[0]; ++i) {
            if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, list[i + 1]), 2) != 0) {
                Btl_RequestCure* cure = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
                cure->unk_4 = 2;
                cure->unk_11 = 1;
                cure->unk_5 = list[i + 1];
                f_DllBattle_00051210(&cure->text, 2, 0x2C2);
                f_DllBattle_000511D8(&cure->text, list[i + 1]);
                f_DllBattle_0006D88C(flow, cure);
            }
        }
        work[6] = 1;
    }
}

//! DllBattle:0x000C1238 f_DllBattle_000C1238
extern "C" void f_DllBattle_000C1238(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_00071668(0x53) == 0) {
        CureAndRemove(factor, flow, pokemon, work);
    }
}

//! DllBattle:0x000C2340 f_DllBattle_000C2340
extern "C" void f_DllBattle_000C2340(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    CureAndRemove(factor, flow, pokemon, work);
}
