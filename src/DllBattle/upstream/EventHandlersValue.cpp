// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersValue.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that read and rewrite an event value. What the labels of f_DllBattle_00071668 mean is
// not settled: 2 to 4 give a pokemon, 0x31 a power (guesses, from how the values are used).

//! DllBattle:0x000B6FDC f_DllBattle_000B6FDC
extern "C" void f_DllBattle_000B6FDC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x59, factor->GetM38() == 0x2E ? 0x2C9 : 0x2CA);
    }
}

//! DllBattle:0x000B9C8C f_DllBattle_000B9C8C
extern "C" void f_DllBattle_000B9C8C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 move = factor->GetM38();
        u32 value = f_DllBattle_00071668(0x1F);
        f_DllBattle_0004F8B8(&value, move);
        f_DllBattle_0006B618(0x1F, value);
    }
}

//! DllBattle:0x000BA818 f_DllBattle_000BA818
extern "C" void f_DllBattle_000BA818(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    void* record = flow->GetM20();
    u16 move = factor->GetM38();
    s32 turn = f_DllBattle_000512A0(flow) - 1;
    u32 count = 0;
    while (turn >= 0) {
        if (f_DllBattle_000D36F8(record, move, turn--) == 0) {
            break;
        }
        ++count;
    }
    u32 power;
    switch (count) {
        case 0:
            power = 0x28;
            break;
        case 1:
            power = 0x50;
            break;
        case 2:
            power = 0x78;
            break;
        case 3:
            power = 0xA0;
            break;
        default:
            power = 0xC8;
            break;
    }
    f_DllBattle_0006B618(0x31, power);
}

//! DllBattle:0x000BE0C0 f_DllBattle_000BE0C0
extern "C" void f_DllBattle_000BE0C0(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    f_DllBattle_00058C4C(flow, pokemon);
    Unk_DllBattle_PokeParam* target = f_DllBattle_00058C4C(flow, static_cast<u8>(f_DllBattle_00071668(4)));
    s32 speed = f_DllBattle_0004F918(flow, pokemon);
    s32 ratio = f_DllBattle_00000A58(speed, f_DllBattle_0004F918(flow, f_DllBattle_0007CA20(target)));
    u32 power;
    if (ratio >= 5) {
        power = 0x78;
    } else if (ratio == 4) {
        power = 0x64;
    } else if (ratio == 3) {
        power = 0x50;
    } else if (ratio == 2) {
        power = 0x3C;
    } else {
        power = 0x28;
    }
    f_DllBattle_0006B618(0x31, power);
}

//! DllBattle:0x000BE6BC f_DllBattle_000BE6BC
extern "C" void f_DllBattle_000BE6BC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 last = f_DllBattle_00050738(user);
    u32 move = factor->GetM38();
    if (last == move) {
        u32 power = f_DllBattle_00071668(0x31);
        u32 count = f_DllBattle_000D2260(user);
        for (u32 i = 0; i < count; ++i) {
            power *= 2;
            if (power > 0xA0) {
                power = 0xA0;
                break;
            }
        }
        f_DllBattle_0006B618(0x31, power);
    }
}

//! DllBattle:0x000C4614 f_DllBattle_000C4614
extern "C" void f_DllBattle_000C4614(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0004FE34(flow, 1);
        u16 move = factor->GetM38();
        u32 position = f_DllBattle_00079690(flow, pokemon);
        f_DllBattle_0001DCFC(flow, position, position, move, 0, 0);
    }
}
