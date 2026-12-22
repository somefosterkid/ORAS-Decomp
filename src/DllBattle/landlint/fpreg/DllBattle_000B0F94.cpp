//@flags: fpreg
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static u32 ItemParam(Btl_Rec38* factor, u8 param) {
    return f_DllBattle_00050EB0(factor->GetM38(), param);
}

//! DllBattle:0x000B0F94 f_DllBattle_000B0F94
extern "C" void f_DllBattle_000B0F94(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 kind = f_DllBattle_00071668(0x56);
        if (kind != 1 && kind != 0) {
            return;
        }
        u32 value = f_DllBattle_00071668(0x1F);
        f_DllBattle_0007CBA0(&value, ItemParam(factor, 3));
        f_DllBattle_0006B618(0x1F, value);
    }
}
