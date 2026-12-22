//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersRequest.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that file requests. What the labels of f_DllBattle_00071668 mean is
// not settled: 2 to 4 give a pokemon, 0x31 a power (guesses, from how the values are used).

//! DllBattle:0x000B8CF8 f_DllBattle_000B8CF8
extern "C" void f_DllBattle_000B8CF8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetM12() == 0) {
        u16 item = user->GetM14();
        if (item != 0) {
            Btl_RequestItem* request = static_cast<Btl_RequestItem*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
            request->unk_6 = pokemon;
            request->unk_7 = 1;
            request->unk_4 = item;
            f_DllBattle_00051210(&request->text, 2, 0x2DD);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, item);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B8ED4 f_DllBattle_000B8ED4
extern "C" void f_DllBattle_000B8ED4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        void* record = flow->GetM20();
        u16 move = factor->GetM38();
        if (f_DllBattle_000D375C(record, move, f_DllBattle_000512A0(flow)) == 1) {
            Btl_RequestValue* request = static_cast<Btl_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x31, pokemon));
            request->unk_4 = move;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000C1174 f_DllBattle_000C1174
extern "C" void f_DllBattle_000C1174(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_0005BCEC(user, 0x19) == 0 && f_DllBattle_0005BCEC(user, 2) == 0 && work[6] == 0) {
        Btl_RequestCondition* request = static_cast<Btl_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_4 = 0x19;
        request->unk_8 = f_DllBattle_0004FDE8(5, factor->GetM38());
        request->unk_C = 0;
        request->unk_F = pokemon;
        f_DllBattle_0006D88C(flow, request);
        work[0] = 0;
        work[1] = 5;
        work[6] = 1;
    }
}
