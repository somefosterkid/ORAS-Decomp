// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersStages.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers of moves that copy, exchange or turn around the seven changed values of a pokemon
// (6 is unchanged, a guess).

//! DllBattle:0x000B9774 f_DllBattle_000B9774
extern "C" void f_DllBattle_000B9774(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    Unk_DllBattle_PokeParam* other = f_DllBattle_00058C4C(flow, target);
    Btl_RequestStages* first = static_cast<Btl_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    first->unk_4 = pokemon;
    first->unk_5 = f_DllBattle_0007A934(other, 1);
    first->unk_6 = f_DllBattle_0007A934(other, 2);
    first->unk_7 = f_DllBattle_0007A934(other, 3);
    first->unk_8 = f_DllBattle_0007A934(other, 4);
    first->unk_9 = f_DllBattle_0007A934(other, 5);
    first->unk_A = f_DllBattle_0007A934(other, 6);
    first->unk_B = f_DllBattle_0007A934(other, 7);
    first->unk_C = other->GetM155();
    f_DllBattle_0006D88C(flow, first);
    if (f_DllBattle_00050988(other, 9) != 0) {
        Btl_RequestBytes* second = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        second->unk_4 = 9;
        second->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, second);
    } else {
        Btl_RequestBytes* second = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x18, pokemon));
        second->unk_4 = 9;
        second->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, second);
    }
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x41D);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, target);
    f_DllBattle_0006D88C(flow, request);
}
