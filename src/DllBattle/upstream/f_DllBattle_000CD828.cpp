// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_000CD828.cpp
// file: src/main/unsorted/f_DllBattle_000CD828.cpp
#include "DllBattle/BtlEventHandlers.h"

// A battle event handler: the first time, for its own pokemon, gives the factor another check (guesses).
extern "C" bool f_DllBattle_000CCF84(Btl_Rec38* factor, Btl_MonCtx* flow, u32 kind, u32 event, u16 id, u8 pokemon);

static void Once(Btl_Rec38* factor, s32* work) {
    if (*work == 0) {
        factor->SetM0c(reinterpret_cast<void (*)()>(f_DllBattle_000CCF84));
        *work = 1;
    }
}

//! DllBattle:0x000CD828 f_DllBattle_000CD828
extern "C" void f_DllBattle_000CD828(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Once(factor, work);
    }
}
