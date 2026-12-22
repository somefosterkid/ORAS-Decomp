//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersItem.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that use a parameter of the factor's item.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static u32 ItemParam(Btl_Rec38* factor, u8 param) {
    u16 item = factor->GetM38();
    return f_DllBattle_00050EB0(item, param);
}

static bool HasType(u32 types, u32 type) {
    return (types & 0x1F) == type || ((types >> 5) & 0x1F) == type || ((types >> 10) & 0x1F) == type;
}

//! DllBattle:0x000B00DC f_DllBattle_000B00DC
extern "C" void f_DllBattle_000B00DC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_0006B98C(flow) != 0) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (HasType(f_DllBattle_00076DB0(user), 3)) {
        Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, ItemParam(factor, 3));
        f_DllBattle_00051210(&request->text, 2, 0x398);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetM38());
        f_DllBattle_0006D88C(flow, request);
    } else {
        Btl_RequestDamage* request = static_cast<Btl_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, 8);
        request->unk_7_1 = 1;
        request->unk_8 = 0x26F;
        request->unk_A = f_DllBattle_00079690(flow, pokemon);
        request->unk_B = 0xA;
        f_DllBattle_00051210(&request->text, 2, 0x414);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetM38());
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B081C f_DllBattle_000B081C
extern "C" void f_DllBattle_000B081C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && work[0] != 0) {
        u8 target = work[0] - 1;
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, target);
        if (f_DllBattle_00063DCC(user) == 0) {
            u8 share = ItemParam(factor, 3);
            Btl_RequestDamage* request = static_cast<Btl_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
            request->unk_6 = target;
            request->unk_4 = f_DllBattle_00051230(user, share);
            f_DllBattle_00051210(&request->text, 2, 0x40D);
            f_DllBattle_000511D8(&request->text, request->unk_6);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, factor->GetM38());
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B0A88 f_DllBattle_000B0A88
extern "C" void f_DllBattle_000B0A88(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 max = f_DllBattle_0007A934(user, 0xE);
    u8 rate = ItemParam(factor, 3);
    Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = max * rate / 100;
    f_DllBattle_00051210(&request->text, 2, 0x392);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B0B84 f_DllBattle_000B0B84
extern "C" void f_DllBattle_000B0B84(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Btl_RequestValueText* request = static_cast<Btl_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = ItemParam(factor, 3);
    f_DllBattle_00051210(&request->text, 2, 0x392);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B4728 f_DllBattle_000B4728
extern "C" void f_DllBattle_000B4728(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    Btl_RequestDamage* request = static_cast<Btl_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = f_DllBattle_00051230(user, ItemParam(factor, 3));
    request->unk_7_1 = 1;
    request->unk_8 = 0x26F;
    request->unk_A = f_DllBattle_00079690(flow, pokemon);
    request->unk_B = 0xA;
    f_DllBattle_00051210(&request->text, 2, 0x414);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_0006D88C(flow, request);
}
