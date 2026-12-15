#include "Unk_DllBattle_vtable_000E57E0.h"

u32 Btl_FilterEvent(Unk_DllBattle_Ctx *c, Unk_DllBattle_SlotTable *a, u8 b);
u8 Btl_ApplyFiltered(Unk_DllBattle_Ctx *c, u32 a);

//! DllBattle:0x000D13E4 _ZN17Unk_DllBattle_Ctx12f_FilterOrFFEP23Unk_DllBattle_SlotTableh
u8 Unk_DllBattle_Ctx::f_FilterOrFF(Unk_DllBattle_SlotTable *a, u8 b) {
    u32 r = Btl_FilterEvent(this, a, b);
    if (r == 10) return 0xff;
    return Btl_ApplyFiltered(this, r);
}

void sub_0014EA9C(u32 a, u32 b, u32 c);
u8 Btl_Sub75B9C(Unk_DllBattle_Ctx *c, u8 a);

//! DllBattle:0x000D1E08 _ZN17Unk_DllBattle_Ctx14f_Plus2IfMode3Eh
u8 Unk_DllBattle_Ctx::f_Plus2IfMode3(u8 a) {
    u8 r = Btl_Sub75B9C(this, a);
    if (m_10->m_1 == 3) r = (u8)(r + 2);
    return r;
}

//! DllBattle:0x000D1E2C _ZN17Unk_DllBattle_Ctx5f_RecEj
Unk_DllBattle_CtxRec *Unk_DllBattle_Ctx::f_Rec(u32 i) {
    if (i < 2) return &m_10->m_bc[i];
    sub_0014EA9C(0, 0, 0);
    return 0;
}
