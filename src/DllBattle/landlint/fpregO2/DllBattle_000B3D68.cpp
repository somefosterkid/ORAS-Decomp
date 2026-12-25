//@flags: fpregO2
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"
static inline u16 Number(const Btl_Rec38* factor) { return factor->GetM38(); }
static inline u32 Param(const Btl_Rec38* factor, const u8 &param) { return f_DllBattle_00050EB0(Number(factor), param); }
//! DllBattle:0x000B3D68 f_DllBattle_000B3D68
extern "C" void f_DllBattle_000B3D68(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon)
        {
        f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_0005066C(flow, pokemon, (u8)Param(factor, 3)) != 0) {
            f_DllBattle_000508A8(factor);
            f_DllBattle_00050884(flow, 0, pokemon);
        }
    }
}
