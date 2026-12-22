//@flags: fpreg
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

static inline void RevertForm(Btl_MonCtx* flow, u8 pokemon) {
    Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetM0c() == 0x15F && user->m_153 != 0) {
        Btl_RequestBytesText* request = static_cast<Btl_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 0;
        f_DllBattle_00051210(&request->text, 2, 0xDE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C0150 f_DllBattle_000C0150
extern "C" void f_DllBattle_000C0150(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (work[6] != 0 && f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0xC) != 8) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        u16 move = factor->GetM38();
        RemoveFactors(f_DllBattle_0007CA20(user), move);
    }
}

//! DllBattle:0x000CD5FC f_DllBattle_000CD5FC
extern "C" void f_DllBattle_000CD5FC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0x10) != factor->GetM38()) {
        RevertForm(flow, pokemon);
    }
}

//! DllBattle:0x000CECFC f_DllBattle_000CECFC
extern "C" void f_DllBattle_000CECFC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (*work == 0) {
        u32 name = f_DllBattle_0004EF10(f_DllBattle_0004FEFC(pokemon));
        f_DllBattle_00050884(flow, 1, pokemon);
        Btl_RequestText* request = static_cast<Btl_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 0xB6);
        f_DllBattle_000511D8(&request->text, name);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
        factor->SetM0c(reinterpret_cast<u32>(f_DllBattle_000CE8D8));
        *work = 1;
    }
}

//! DllBattle:0x000CB850 f_DllBattle_000CB850
extern "C" void f_DllBattle_000CB850(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    f_DllBattle_000CECFC(factor, flow, pokemon, work);
}

//! DllBattle:0x000CE430 f_DllBattle_000CE430
extern "C" void f_DllBattle_000CE430(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_000CECFC(factor, flow, pokemon, work);
    }
}

//! DllBattle:0x0006E0C4 f_DllBattle_0006E0C4
extern "C" void f_DllBattle_0006E0C4(Unk_DllBattle_PokeParam* user, u32 subId) {
    Btl_Rec38* factor = f_DllBattle_000512FC(0, f_DllBattle_0007CA20(user));
    while (factor != 0) {
        Btl_Rec38* next = f_DllBattle_000512AC(factor);
        if (factor->GetM38() == subId) {
            if (f_DllBattle_0004FF0C(factor, 6) == 0) {
                f_DllBattle_00051108(factor);
            }
        }
        factor = next;
    }
}
