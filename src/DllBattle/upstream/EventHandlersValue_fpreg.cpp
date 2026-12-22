//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/EventHandlersValue.cpp
#include "DllBattle/BtlEventHandlers.h"

// Battle event handlers that read and rewrite an event value. What the labels of f_DllBattle_00071668 mean is
// not settled: 2 to 4 give a pokemon, 0x31 a power (guesses, from how the values are used).

//! DllBattle:0x000BFBE4 f_DllBattle_000BFBE4
extern "C" void f_DllBattle_000BFBE4(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        void* record = flow->GetM20();
        u32 other;
        switch (factor->GetM38()) {
            case 0x22E:
                other = 0x22F;
                break;
            case 0x22F:
                other = 0x22E;
                break;
            default:
                return;
        }
        if (f_DllBattle_000D37BC(record, f_DllBattle_000512A0(flow)) == other) {
            f_DllBattle_00050DC0(0x32, 0x2000);
            f_DllBattle_0004FE34(flow, 1);
        }
    }
}

//! DllBattle:0x000C1130 f_DllBattle_000C1130
extern "C" void f_DllBattle_000C1130(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 type = f_DllBattle_00071668(0x12);
        u16 move = factor->GetM38();
        if (type != move) {
            *work = 2;
        }
    }
}

//! DllBattle:0x000C39EC f_DllBattle_000C39EC
extern "C" void f_DllBattle_000C39EC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    u32 item = f_DllBattle_00058C4C(flow, pokemon)->GetM12();
    if (item != 0 && f_DllBattle_00050EB0(item, 6) != 0 && f_DllBattle_0004F4E8(flow, pokemon) != 0) {
        Unk_DllBattle_PokeParam* user = f_DllBattle_00058C4C(flow, pokemon);
        u16 species = user->GetM0c();
        u16 held = user->GetM12();
        if (f_DllBattle_00058B78(flow, species, held) == 0) {
            return;
        }
    }
    f_DllBattle_0006B618(0x23, 0x1F);
}
