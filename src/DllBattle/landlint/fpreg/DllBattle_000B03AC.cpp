//@flags: fpreg
//! DllBattle:0x000B03AC f_DllBattle_000B03AC
#include "types.h"
#include "DllBattle/BtlEventHandlers.h"

static u32 ItemParam(Btl_Rec38* factor, u8 param) {
    return f_DllBattle_00050EB0(factor->GetM38(), param);
}
static inline s32 ToFx(u16 v) { const f32 half = 0.5f; return (s32)(v > 0 ? (v << 12) + half : -half); }

extern "C" void f_DllBattle_000B03AC(Btl_Rec38* factor, Btl_MonCtx* flow, u8 pokemon) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u16 rest = 100 - ItemParam(factor, 3);
        f_DllBattle_00050DC0(0x36, ToFx(rest) / 100);
    }
}
