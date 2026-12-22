//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersMove.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers of moves and abilities.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static void Delay(Btl_MonCtx* flow, u8 pokemon, u8 place, Btl_Rec38* factor) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_0006B618(0x53, 1) == 0) {
        return;
    }
    u32 position = f_DllBattle_00079690(flow, pokemon);
    if (place == 0xA) {
        place = f_DllBattle_00073F0C(f_DllBattle_0004FE50(flow), position, 0);
        f_DllBattle_0006B618(0xD, place);
    }
    Btl_RequestDelayed* request = static_cast<Btl_RequestDelayed*>(f_DllBattle_0006FCC0(flow, 0x1F, pokemon));
    request->unk_4 = 3;
    request->unk_5 = place;
    request->unk_8 = f_DllBattle_000512A0(flow) + 2;
    request->unk_C = factor->GetM38();
    request->unk_10 = position;
    request->unk_18 = 3;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000501C0 f_DllBattle_000501C0
extern "C" void f_DllBattle_000501C0(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work, u8 type) {
    if (f_DllBattle_00071668(3) != pokemon || f_DllBattle_00071668(0x16) != type) {
        return;
    }
    u16 move = f_DllBattle_00071668(0x12);
    if (f_DllBattle_00000438(move) == 0 || f_DllBattle_0005065C(move) != 0 || f_DllBattle_00087E64(factor) != 0 ||
        f_DllBattle_00050648(flow) != 0) {
        return;
    }
    f_DllBattle_0005063C(factor);
    Btl_RequestBytesText* request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
    f_DllBattle_00051210(&request->text, 1, 0xBC);
    f_DllBattle_000511D8(&request->text, factor->GetM38());
    f_DllBattle_000511D8(&request->text, f_DllBattle_00071668(0x12));
    f_DllBattle_0006D88C(flow, request);
    *work = 1;
}

//! DllBattle:0x000B6DDC f_DllBattle_000B6DDC
extern "C" void f_DllBattle_000B6DDC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 now = f_DllBattle_0007A934(user, 0xD);
        u32 max = f_DllBattle_0007A934(user, 0xE);
        u32 power = f_DllBattle_00001730(factor->GetM38()) * now / max;
        if (power == 0) {
            power = 1;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}

//! DllBattle:0x000B8300 f_DllBattle_000B8300
extern "C" void f_DllBattle_000B8300(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    Unk_DllBattle_PokeParam* target = f_DllBattle_00058C4C(flow, static_cast<u8>(f_DllBattle_00071668(6)));
    u16 move = f_DllBattle_00050738(target);
    u16 last = f_DllBattle_000501B4(target);
    if (last != move) {
        move = last;
    }
    if (move == 0 || move == 0xA6 || move == 0xA5 || move == 0x1C0 || f_DllBattle_000D20CC(user, move) != 0 ||
        f_DllBattle_00056258(user) != 0) {
        return;
    }
    u8 slot = f_DllBattle_00050160(user, factor->GetM38());
    if (slot != 4) {
        Btl_RequestPair* first = static_cast<Btl_RequestPair*>(f_DllBattle_0006FCC0(flow, 0x26, pokemon));
        first->unk_4 = pokemon;
        first->unk_5 = slot;
        first->unk_6 = 0;
        first->unk_8 = move;
        first->unk_7 = 1;
        f_DllBattle_0006D88C(flow, first);
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2B0);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, move);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B9D1C f_DllBattle_000B9D1C
extern "C" void f_DllBattle_000B9D1C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00056258(user) != 0) {
        return;
    }
    Unk_DllBattle_PokeParam* target = f_DllBattle_00058C4C(flow, static_cast<u8>(f_DllBattle_00071668(6)));
    u16 move = f_DllBattle_00050738(target);
    u16 last = f_DllBattle_000501B4(target);
    if (last != move) {
        move = last;
    }
    if (move == 0 || f_DllBattle_000AD9C0(move) != 0 || f_DllBattle_00050160(user, move) != 4) {
        return;
    }
    u8 slot = f_DllBattle_00050160(user, factor->GetM38());
    if (slot != 4) {
        Btl_RequestPair* first = static_cast<Btl_RequestPair*>(f_DllBattle_0006FCC0(flow, 0x26, pokemon));
        first->unk_4 = pokemon;
        first->unk_5 = slot;
        first->unk_6 = 0;
        first->unk_8 = move;
        first->unk_7 = 0;
        f_DllBattle_0006D88C(flow, first);
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2B0);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, move);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BBB14 f_DllBattle_000BBB14
extern "C" void f_DllBattle_000BBB14(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 place = f_DllBattle_00071668(0xD);
    Delay(flow, pokemon, place, factor);
}

//! DllBattle:0x000BF364 f_DllBattle_000BF364
extern "C" void f_DllBattle_000BF364(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x1E) == 8) {
        Btl_Text* text = reinterpret_cast<Btl_Text*>(f_DllBattle_00071668(0x40));
        u8 target = f_DllBattle_00071668(4);
        u32 message;
        switch (factor->GetM38()) {
            case 0x14:
                message = 0x326;
                break;
            case 0x23:
                message = 0x32D;
                break;
            case 0x53:
                message = 0x33E;
                break;
            case 0x80:
                message = 0x334;
                break;
            case 0xFA:
                message = 0x33B;
                break;
            case 0x148:
                message = 0x344;
                break;
            case 0x1CF:
                message = 0x341;
                break;
            case 0x263:
                message = 0x4D2;
                break;
            default:
                return;
        }
        f_DllBattle_00051210(text, 2, message);
        f_DllBattle_000511D8(text, target);
        f_DllBattle_000511D8(text, pokemon);
    }
}

//! DllBattle:0x000C0068 f_DllBattle_000C0068
extern "C" void f_DllBattle_000C0068(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 place = f_DllBattle_00071668(0xD);
    Delay(flow, pokemon, place, factor);
}
