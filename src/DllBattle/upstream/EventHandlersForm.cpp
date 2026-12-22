// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersForm.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that change forms and factors. What the labels of f_DllBattle_00071668 mean is
// not settled: 2 to 4 give a pokemon, 0x31 a power (guesses, from how the values are used).

// removes a pokemon's factors of one number
static inline void RemoveFactors(u32 pokemon, u16 subId) {
    Btl_Rec38* factor = f_DllBattle_000512FC(0, pokemon);
    while (factor != 0) {
        if (factor->GetM38() == subId) {
            f_DllBattle_00051108(factor);
            factor = f_DllBattle_000512FC(0, pokemon);
        } else {
            factor = f_DllBattle_000512AC(factor);
        }
    }
}

//! DllBattle:0x000B3514 f_DllBattle_000B3514
extern "C" void f_DllBattle_000B3514(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00071668(2) == pokemon && user->GetM0c() == 0x17E && user->m_153 == 0) {
        Btl_RequestBytesText* request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 1;
        request->unk_0_23 = 0;
        f_DllBattle_00051210(&request->text, 2, 0x4D9);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B41B0 f_DllBattle_000B41B0
extern "C" void f_DllBattle_000B41B0(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00071668(2) == pokemon && user->GetM0c() == 0x17F && user->m_153 == 0) {
        Btl_RequestBytesText* request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 1;
        request->unk_0_23 = 0;
        f_DllBattle_00051210(&request->text, 2, 0x4DC);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BB2B0 f_DllBattle_000BB2B0
extern "C" void f_DllBattle_000BB2B0(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    u32 type = f_DllBattle_00071668(0x12);
    u32 move = factor->GetM38();
    if (type == move) {
        work[6] = 1;
        return;
    }
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    u16 removed = factor->GetM38();
    RemoveFactors(f_DllBattle_0007CA20(user), removed);
}

//! DllBattle:0x000C664C f_DllBattle_000C664C
extern "C" void f_DllBattle_000C664C(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetM0c() == 0x17F && user->m_153 == 0 && user->GetM12() == 0x216) {
        return;
    }
    f_DllBattle_0004ECC0(flow, pokemon, 1, 0x11C, 0);
}

//! DllBattle:0x000C8650 f_DllBattle_000C8650
extern "C" void f_DllBattle_000C8650(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetM0c() == 0x17E && user->m_153 == 0 && user->GetM12() == 0x217) {
        return;
    }
    f_DllBattle_0004ECC0(flow, pokemon, 2, 0x11D, 0);
}

//! DllBattle:0x000CCA10 f_DllBattle_000CCA10
extern "C" void f_DllBattle_000CCA10(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && *work == 0) {
        factor->SetM0c(reinterpret_cast<u32>(f_DllBattle_000CE8B0));
        *work = 1;
    }
}

//! DllBattle:0x0004FA98 f_DllBattle_0004FA98
extern "C" bool f_DllBattle_0004FA98(Btl_MonCtx* flow, u8 first, u8 second) {
    if (f_DllBattle_00058C98(flow) == 0 && f_DllBattle_0007A770(first) == 1) {
        return true;
    }
    Unk_DllBattle_PokeParam* holder = f_DllBattle_00058C4C(flow, second);
    u16 species = holder->GetM0c();
    u16 item = holder->GetM12();
    if (f_DllBattle_00058B78(flow, species, item) != 0) {
        return true;
    }
    Unk_DllBattle_PokeParam* other = f_DllBattle_00058C4C(flow, first);
    Unk_DllBattle_PokeParam* sameHolder = f_DllBattle_00058C4C(flow, second);
    u16 otherSpecies = other->GetM0c();
    u16 heldItem = sameHolder->GetM12();
    return f_DllBattle_00058B78(flow, otherSpecies, heldItem) != 0;
}
