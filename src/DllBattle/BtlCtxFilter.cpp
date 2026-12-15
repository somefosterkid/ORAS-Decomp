#include "Unk_DllBattle_vtable_000E57E0.h"

u32 Btl_FilterEvent(Unk_DllBattle_Ctx *c, u32 a, u8 b);
u8 Btl_ApplyFiltered(Unk_DllBattle_Ctx *c, u32 a);

//! DllBattle:0x000D13E4 _ZN17Unk_DllBattle_Ctx12f_FilterOrFFEjh
u8 Unk_DllBattle_Ctx::f_FilterOrFF(u32 a, u8 b) {
    u32 r = Btl_FilterEvent(this, a, b);
    if (r == 10) return 0xff;
    return Btl_ApplyFiltered(this, r);
}
