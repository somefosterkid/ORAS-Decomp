// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersMove.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers of moves and abilities.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static u32 SameSide(u8 pokemon) {
    return f_DllBattle_000504E4(static_cast<u8>(f_DllBattle_00071668(2)), pokemon);
}

//! DllBattle:0x000B1778 f_DllBattle_000B1778
extern "C" void f_DllBattle_000B1778(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (SameSide(pokemon) != 0) {
        if (f_DllBattle_0006B618(0x53, 1) != 0) {
            Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 0x3F2);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, factor->GetM38());
            f_DllBattle_0007CB7C(&request->text, 0xD0024);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BDA20 f_DllBattle_000BDA20
extern "C" void f_DllBattle_000BDA20(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_000509B4(flow, pokemon) != 0 && f_DllBattle_0004FF3C(flow) != 0) {
        u32 side = f_DllBattle_0007A770(pokemon);
        Btl_RequestMessage* first = static_cast<Btl_RequestMessage*>(f_DllBattle_0006FCC0(flow, 0x2A, pokemon));
        first->unk_4C = pokemon;
        f_DllBattle_00051210(&first->text, 2, 0x302);
        f_DllBattle_000511D8(&first->text, pokemon);
        f_DllBattle_000511D8(&first->text, side);
        f_DllBattle_0006D88C(flow, first);
        Btl_RequestEffect* request = static_cast<Btl_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x38, pokemon));
        request->unk_4 = factor->GetM38() == 0x171 ? 0x2BF : 0x2C0;
        request->unk_6 = f_DllBattle_00079690(flow, pokemon);
        request->unk_7 = 0xA;
        request->unk_0_24 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C4118 f_DllBattle_000C4118
extern "C" void f_DllBattle_000C4118(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) != pokemon) {
        return;
    }
    if (f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        if (f_DllBattle_00050744(f_DllBattle_00071668(0x12)) == 0) {
            u8 user = f_DllBattle_00071668(3);
            Unk_DllBattle_PokeParam* attacker = f_DllBattle_00058C4C(flow, user);
            if (f_DllBattle_000504E4(pokemon, user) == 0 && f_DllBattle_00063DCC(attacker) == 0) {
                u16 value = f_DllBattle_00071668(0x14);
                f_DllBattle_0005063C(factor);
                Btl_RequestSwap* first = static_cast<Btl_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x12, user));
                first->unk_6 = value;
                first->unk_4 = pokemon;
                first->unk_5 = 1;
                f_DllBattle_0006D88C(flow, first);
                Btl_RequestSwap* request = static_cast<Btl_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x12, pokemon));
                request->unk_4 = user;
                request->unk_6 = factor->GetM38();
                f_DllBattle_00051210(&request->text, 2, 0x275);
                f_DllBattle_000511D8(&request->text, pokemon);
                f_DllBattle_0006D88C(flow, request);
            }
        }
        f_DllBattle_00051108(factor);
    }
}

//! DllBattle:0x000C47BC f_DllBattle_000C47BC
extern "C" void f_DllBattle_000C47BC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FE50(flow) == 0 || f_DllBattle_0004FE50(flow) == 3) {
        return;
    }
    u8 attacker = f_DllBattle_00071668(3);
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    Unk_DllBattle_PokeParam* other = f_DllBattle_00058C4C(flow, attacker);
    if (f_DllBattle_000504E4(pokemon, attacker) != 0 || f_DllBattle_00071668(0x12) == 0x1FB ||
        f_DllBattle_0005BCEC(user, 0x21) != 0 || f_DllBattle_0004FF5C(flow) != 0) {
        return;
    }
    if (factor->GetM38() == 0x1DC) {
        if (f_DllBattle_00075DB4(other, 0xB) != 0 || f_DllBattle_0007A934(other, 0x11) == 0x8E ||
            f_DllBattle_0004EE28(flow, attacker) == 0x28A) {
            return;
        }
    }
    if (f_DllBattle_0004F5AC(flow, attacker, pokemon, f_DllBattle_00071668(0x12)) != 0) {
        return;
    }
    f_DllBattle_0006B618(4, pokemon);
}

//! DllBattle:0x000C8974 f_DllBattle_000C8974
extern "C" void f_DllBattle_000C8974(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_00071668(0x52) != 0 && f_DllBattle_00000810(f_DllBattle_00071668(0x2E)) != 0) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_0_23 = 1;
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, 3);
        f_DllBattle_00051210(&request->text, 2, 0x183);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetM38());
        f_DllBattle_0006D88C(flow, request);
    }
}
