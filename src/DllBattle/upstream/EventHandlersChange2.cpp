// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersChange2.cpp
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/upstream/EventHandlersChange2.h"
//! DllBattle:0x000B6E58 f_DllBattle_000B6E58
extern "C" void f_DllBattle_000B6E58(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_DllBattle_RequestSideShort* request = static_cast<Unk_DllBattle_RequestSideShort*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
        request->unk_4 = 3;
        request->unk_8 = f_DllBattle_0007CD74(pokemon);
        request->text.type = 2;
        request->text.count = 1;
        request->text.args[0] = pokemon;
        request->unk_30 = 1;
        request->text.id = 0x24A;
        f_DllBattle_0006D88C(flow, request);
    }
}


