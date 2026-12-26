//! DllBattle:0x000CE6E8 f_DllBattle_000CE6E8
#include "DllBattle/BtlEventHandlers.h"
extern "C" bool f_DllBattle_000CCF84(Btl_Rec38* factor, Btl_MonCtx* flow, u32 type, u32 cause, u16 move, u8 pokemon);
extern "C" void f_DllBattle_000CE6E8(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon, s32* work) {
    if (work[0] == 0) {
        factor->SetM0c(reinterpret_cast<void (*)()>(f_DllBattle_000CCF84));
        work[0] = 1;
    }
}
