//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersPosition.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers of effects left on a position: they act on the pokemon there and end.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static void Finish(Btl_Rec38* factor, Btl_MonCtx* flow, u8 position) {
    f_DllBattle_00071F64(flow, factor->GetM38(), position);
    f_DllBattle_00051108(factor);
}

static u16 Damage(Unk_DllBattle_PokeParam* pokemon) {
    return f_DllBattle_0007A934(pokemon, 0xE) - f_DllBattle_0007A934(pokemon, 0xD);
}

//! DllBattle:0x000AE6D8 f_DllBattle_000AE6D8
extern "C" void f_DllBattle_000AE6D8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (f_DllBattle_00051284(flow, pokemon) == user) {
        Btl_RequestBytes* request = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x2B, 0x1F));
        request->unk_4 = work[0];
        request->unk_5 = user;
        f_DllBattle_0006D88C(flow, request);
        Finish(factor, flow, pokemon);
    }
}

//! DllBattle:0x000AE75C f_DllBattle_000AE75C
extern "C" void f_DllBattle_000AE75C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != 0x1F || f_DllBattle_0006B98C(flow) != 0) {
        return;
    }
    u8 turn = f_DllBattle_000512A0(flow);
    if (work[0] > turn) {
        return;
    }
    u8 target = f_DllBattle_00051284(flow, pokemon);
    u8 user = work[6];
    if (target != 0x1F && target != user && f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, target)) == 0) {
        Btl_RequestText* first = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, user));
        f_DllBattle_00051210(&first->text, 2, 0x43E);
        f_DllBattle_000511D8(&first->text, target);
        f_DllBattle_000511D8(&first->text, work[1]);
        f_DllBattle_0006D88C(flow, first);
        Btl_RequestPair* request = static_cast<Btl_RequestPair*>(f_DllBattle_0006FCC0(flow, 0x28, user));
        request->unk_4 = user;
        request->unk_5 = target;
        request->unk_6 = work[2];
        request->unk_8 = work[1];
        f_DllBattle_0006D88C(flow, request);
    }
    Finish(factor, flow, pokemon);
}

//! DllBattle:0x000AEA0C f_DllBattle_000AEA0C
extern "C" void f_DllBattle_000AEA0C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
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
    u32 moves = target->GetMoveCount();
    for (u32 i = 0; i < moves; ++i) {
        if (f_DllBattle_000510C0(target, i) != 0) {
            any = true;
        }
    }
    if (any) {
        Btl_RequestEffect* request = static_cast<Btl_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x38, user));
        request->unk_4 = 0x2BC;
        request->unk_6 = pokemon;
        request->unk_7 = 0xA;
        request->unk_B = 1;
        f_DllBattle_00051210(&request->text, 2, 0x2B6);
        f_DllBattle_000511D8(&request->text, user);
        f_DllBattle_0006D88C(flow, request);
        if (f_DllBattle_00051254(target) == 0) {
            Btl_RequestValue* heal = static_cast<Btl_RequestValue*>(f_DllBattle_0006FCC0(flow, 4, user));
            heal->unk_6 = user;
            heal->unk_4 = Damage(target);
            f_DllBattle_0006D88C(flow, heal);
        }
        if (f_DllBattle_0007399C(target) != 0) {
            Btl_RequestCure* cure = static_cast<Btl_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, user));
            cure->unk_5 = user;
            cure->unk_11 = 1;
            cure->unk_4 = 0x26;
            f_DllBattle_0006D88C(flow, cure);
        }
        u32 count = target->GetMoveCount();
        for (u32 i = 0; i < count; ++i) {
            u8 points = f_DllBattle_000510C0(target, i);
            if (points != 0) {
                Btl_RequestBytes* restore = static_cast<Btl_RequestBytes*>(f_DllBattle_0006FCC0(flow, 8, user));
                restore->unk_5 = user;
                restore->unk_6 = i;
                restore->unk_4 = points;
                f_DllBattle_0006D88C(flow, restore);
            }
        }
    }
    Finish(factor, flow, pokemon);
}
