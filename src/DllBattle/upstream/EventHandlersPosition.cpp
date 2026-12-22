// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersPosition.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers of effects left on a position: they act on the pokemon there and end.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static void Finish(Btl_Rec38* factor, Btl_MonCtx* flow, u8 position) {
    f_DllBattle_00071F64(flow, factor->GetM38(), position);
    f_DllBattle_00051108(factor);
}

//! DllBattle:0x000AE5AC f_DllBattle_000AE5AC
extern "C" void f_DllBattle_000AE5AC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == 0x1F && f_DllBattle_0006B98C(flow) == 0) {
        if (work[0] == 0) {
            work[1] = f_DllBattle_000512A0(flow);
            work[0] = 1;
        } else {
            u32 turn = f_DllBattle_000512A0(flow);
            u32 start = work[1];
            if (start < turn) {
                u8 target = f_DllBattle_00051284(flow, pokemon);
                if (target != 0x1F && f_DllBattle_00051254(f_DllBattle_00058C4C(flow, target)) == 0) {
                    u8 healer = work[6];
                    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, healer);
                    Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, healer));
                    request->unk_6 = target;
                    request->unk_4 = f_DllBattle_00051230(user, 2);
                    f_DllBattle_00051210(&request->text, 2, 0x2BC);
                    f_DllBattle_000511D8(&request->text, healer);
                    f_DllBattle_0006D88C(flow, request);
                }
                Finish(factor, flow, pokemon);
            }
        }
    }
}

//! DllBattle:0x000AE890 f_DllBattle_000AE890
extern "C" void f_DllBattle_000AE890(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (f_DllBattle_00079690(flow, user) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* target = f_DllBattle_00058C4C(flow, user);
    bool any = false;
    if (f_DllBattle_00051254(target) == 0) {
        any = true;
    }
    if (f_DllBattle_0007399C(target) != 0) {
        any = true;
    }
    if (any) {
        Btl_RequestEffect* request = static_cast<Btl_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x38, user));
        request->unk_4 = 0x2BB;
        request->unk_6 = pokemon;
        request->unk_7 = 0xA;
        f_DllBattle_00051210(&request->text, 2, 0x2B9);
        f_DllBattle_000511D8(&request->text, user);
        f_DllBattle_0006D88C(flow, request);
        if (f_DllBattle_00051254(target) == 0) {
            Btl_RequestValue* heal = static_cast<Btl_RequestValue*>(f_DllBattle_0006FCC0(flow, 4, user));
            heal->unk_6 = user;
            heal->unk_4 = f_DllBattle_0007A934(target, 0xE) - f_DllBattle_0007A934(target, 0xD);
            f_DllBattle_0006D88C(flow, heal);
        }
        if (f_DllBattle_0007399C(target) != 0) {
            Btl_RequestCure* cure = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, user));
            cure->unk_5 = user;
            cure->unk_11 = 1;
            cure->unk_4 = 0x26;
            f_DllBattle_0006D88C(flow, cure);
        }
    }
    Finish(factor, flow, pokemon);
}
