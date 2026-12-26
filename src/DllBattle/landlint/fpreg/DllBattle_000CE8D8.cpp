//@flags: fpreg
//! DllBattle:0x000CE8D8 sub_DllBattle_000CE8D8
#include "DllBattle/BtlEventHandlers.h"
extern "C" bool sub_DllBattle_000CE8D8(Btl_Rec38* factor, Btl_MonCtx* flow, u32 type, u32 cause, u16 move, u8 pokemon) {
    if (type == 5 && f_DllBattle_000504E4(factor->GetM3b(), pokemon) == 0 && f_DllBattle_00000810(move) != 0) {
        return true;
    }
    return false;
}
