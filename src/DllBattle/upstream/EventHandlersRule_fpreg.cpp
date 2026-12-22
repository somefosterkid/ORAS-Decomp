//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersRule.cpp
#include "DllBattle/BtlEventHandlers.h"
#include "DllBattle/upstream/EventHandlersRule.h"

// Battle event handlers that look something up: a rule in a table, a move among the pokemon's own.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

// one row for each of the first two effects, by the factor's number
extern "C" const Unk_DllBattle_Rule data_DllBattle_00011C34[][17];

static u8 Kind(u8 pokemon, u8 type) {
    u8 kind;
    if (type < 17 && pokemon < 2) {
        kind = data_DllBattle_00011C34[pokemon][type].unk_C;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
        kind = 0;
    }
    return kind;
}

//! DllBattle:0x000B5754 f_DllBattle_000B5754
extern "C" void f_DllBattle_000B5754(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (f_DllBattle_0004FEFC(user) != pokemon || f_DllBattle_0004FE60(flow, user) != 0) {
        return;
    }
    u32 share;
    switch (Kind(pokemon, factor->GetM38())) {
        case 2:
            share = 6;
            break;
        case 3:
            share = 4;
            break;
        default:
            share = 8;
            break;
    }
    Btl_RequestDamage* request = static_cast<Btl_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, 0x1F));
    Unk_DllBattle_PokeParam* other = f_DllBattle_00058C4C(flow, user);
    request->unk_6 = user;
    request->unk_4 = f_DllBattle_00051230(other, share);
    f_DllBattle_00051210(&request->text, 2, 0x356);
    f_DllBattle_000511D8(&request->text, user);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B7D68 f_DllBattle_000B7D68
extern "C" void f_DllBattle_000B7D68(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_0005BCEC(user, 2) == 0) {
        return;
    }
    u8 moves = user->GetMoveCount();
    u8 i = 0;
    u8 count = 0;
    for (; i < moves; ++i) {
        u16 move = f_DllBattle_0005ADD4(user, i);
        if (f_DllBattle_000AD850(move) == 0 && f_DllBattle_000004A8(move, 1) == 0) {
            work[count++] = move;
        }
    }
    if (count != 0) {
        u16 move = work[static_cast<u8>(f_DllBattle_000506F8(count))];
        u32 place = f_DllBattle_00077FC4(flow, pokemon, move);
        f_DllBattle_0006B618(0x12, move);
        f_DllBattle_0006B618(0xD, place);
    } else {
        f_DllBattle_0006B618(0x42, 1);
    }
}
