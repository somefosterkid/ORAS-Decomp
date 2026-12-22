//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersStages.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers of moves that copy, exchange or turn around the seven changed values of a pokemon
// (6 is unchanged, a guess).

//! DllBattle:0x000BABA4 f_DllBattle_000BABA4
extern "C" void f_DllBattle_000BABA4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    Unk_DllBattle_PokeParam* other = f_DllBattle_00058C4C(flow, target);
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 own2 = f_DllBattle_0007A934(user, 2);
    u32 own4 = f_DllBattle_0007A934(user, 4);
    Btl_RequestStages* first = static_cast<Btl_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    first->unk_4 = pokemon;
    first->unk_5 = f_DllBattle_0007A934(user, 1);
    first->unk_7 = f_DllBattle_0007A934(user, 3);
    first->unk_6 = f_DllBattle_0007A934(other, 2);
    first->unk_8 = f_DllBattle_0007A934(other, 4);
    first->unk_9 = f_DllBattle_0007A934(user, 5);
    first->unk_A = f_DllBattle_0007A934(user, 6);
    first->unk_B = f_DllBattle_0007A934(user, 7);
    first->unk_C = user->GetM155();
    f_DllBattle_0006D88C(flow, first);
    Btl_RequestStages* second = static_cast<Btl_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    second->unk_4 = target;
    second->unk_5 = f_DllBattle_0007A934(other, 1);
    second->unk_7 = f_DllBattle_0007A934(other, 3);
    second->unk_6 = own2;
    second->unk_8 = own4;
    second->unk_9 = f_DllBattle_0007A934(other, 5);
    second->unk_A = f_DllBattle_0007A934(other, 6);
    second->unk_B = f_DllBattle_0007A934(other, 7);
    second->unk_C = other->GetM155();
    f_DllBattle_0006D88C(flow, second);
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x2A7);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000BAF88 f_DllBattle_000BAF88
extern "C" void f_DllBattle_000BAF88(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    Unk_DllBattle_PokeParam* other = f_DllBattle_00058C4C(flow, target);
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    u32* list = reinterpret_cast<u32*>(f_DllBattle_0005070C(flow, 7 * sizeof(u32)));
    u8 crit = user->GetM155();
    for (s32 i = 1; i <= 7; ++i) {
        list[i - 1] = f_DllBattle_0007A934(user, static_cast<u8>(i));
    }
    Btl_RequestStages* first = static_cast<Btl_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    first->unk_4 = pokemon;
    first->unk_5 = f_DllBattle_0007A934(other, 1);
    first->unk_6 = f_DllBattle_0007A934(other, 2);
    first->unk_7 = f_DllBattle_0007A934(other, 3);
    first->unk_8 = f_DllBattle_0007A934(other, 4);
    first->unk_9 = f_DllBattle_0007A934(other, 5);
    first->unk_A = f_DllBattle_0007A934(other, 6);
    first->unk_B = f_DllBattle_0007A934(other, 7);
    first->unk_C = crit;
    f_DllBattle_0006D88C(flow, first);
    Btl_RequestStages* second = static_cast<Btl_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    second->unk_4 = target;
    second->unk_5 = list[0];
    second->unk_6 = list[1];
    second->unk_7 = list[2];
    second->unk_8 = list[3];
    second->unk_9 = list[4];
    second->unk_A = list[5];
    second->unk_B = list[6];
    second->unk_C = other->GetM155();
    f_DllBattle_0006D88C(flow, second);
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x2A1);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000BBE6C f_DllBattle_000BBE6C
extern "C" void f_DllBattle_000BBE6C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    Unk_DllBattle_PokeParam* other = f_DllBattle_00058C4C(flow, target);
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 own1 = f_DllBattle_0007A934(user, 1);
    u32 own3 = f_DllBattle_0007A934(user, 3);
    Btl_RequestStages* first = static_cast<Btl_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    first->unk_4 = pokemon;
    first->unk_5 = f_DllBattle_0007A934(other, 1);
    first->unk_7 = f_DllBattle_0007A934(other, 3);
    first->unk_6 = f_DllBattle_0007A934(user, 2);
    first->unk_8 = f_DllBattle_0007A934(user, 4);
    first->unk_9 = f_DllBattle_0007A934(user, 5);
    first->unk_A = f_DllBattle_0007A934(user, 6);
    first->unk_B = f_DllBattle_0007A934(user, 7);
    first->unk_C = user->GetM155();
    f_DllBattle_0006D88C(flow, first);
    Btl_RequestStages* second = static_cast<Btl_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
    second->unk_4 = target;
    second->unk_5 = own1;
    second->unk_7 = own3;
    second->unk_6 = f_DllBattle_0007A934(other, 2);
    second->unk_8 = f_DllBattle_0007A934(other, 4);
    second->unk_9 = f_DllBattle_0007A934(other, 5);
    second->unk_A = f_DllBattle_0007A934(other, 6);
    second->unk_B = f_DllBattle_0007A934(other, 7);
    second->unk_C = other->GetM155();
    f_DllBattle_0006D88C(flow, second);
    Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x2A4);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000BEE00 f_DllBattle_000BEE00
extern "C" void f_DllBattle_000BEE00(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 target = f_DllBattle_00071668(6);
    Unk_DllBattle_PokeParam* other = f_DllBattle_00058C4C(flow, target);
    bool changed = false;
    u32* list = reinterpret_cast<u32*>(f_DllBattle_0005070C(flow, 7 * sizeof(u32)));
    for (u32 i = 0; i < 7; ++i) {
        list[i] = f_DllBattle_0007A934(other, static_cast<u8>(i + 1));
        if (list[i] != 6) {
            list[i] -= 6;
            list[i] = 6 - list[i];
            changed = true;
        }
    }
    if (changed) {
        Btl_RequestStages* first = static_cast<Btl_RequestStages*>(f_DllBattle_0006FCC0(flow, 0xE, pokemon));
        first->unk_4 = target;
        first->unk_5 = list[0];
        first->unk_6 = list[1];
        first->unk_7 = list[2];
        first->unk_8 = list[3];
        first->unk_9 = list[4];
        first->unk_A = list[5];
        first->unk_B = list[6];
        first->unk_C = other->GetM155();
        f_DllBattle_0006D88C(flow, first);
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x499);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_0006D88C(flow, request);
    }
}
