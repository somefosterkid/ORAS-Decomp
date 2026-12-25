#include "Unk_DllBattle_vtable_000E57E0.h"
#include "proto/sub_0014E380.h"
#include "proto/f_DllBattle_0005B8D4.h"

// 0003A20C vf72: vtable load scheduling differs, gave up

//! DllBattle:0x00047A50 _ZN29Unk_DllBattle_vtable_000E57E04vf66Ev
u32 Unk_DllBattle_vtable_000E57E0::vf66() {
    vf39(vf33(0));
    vf40(vf33(0));
    vf64(vf33(0));
    return vf29() ? 0x324 : 0x34a;
}

//! DllBattle:0x00038DFC _ZN29Unk_DllBattle_vtable_000E57E04vf15Ev
void* Unk_DllBattle_vtable_000E57E0::vf15() {
    Unk_DllBattle_Ctx2 *c = field_C ? field_C->m_38 : static_cast<Unk_DllBattle_Ctx2*>(sub_0014E380());
    return c->m_1c;
}

//! DllBattle:0x0003C1C4 _ZN29Unk_DllBattle_vtable_000E57E04vf88Ei
u8 Unk_DllBattle_vtable_000E57E0::vf88(s32 a) {
    if (a == 0) {
        if (field_6CE[0] == 0xff) return field_6CD;
    } else if (a >= 6) {
        return 0xff;
    }
    return field_6CE[a];
}

//! DllBattle:0x00046490 _ZN29Unk_DllBattle_vtable_000E57E04vf68Ej
bool Unk_DllBattle_vtable_000E57E0::vf68(u32 a1) {
    u32 v = vf40(a1);
    return v == 0x6d || v == 0x6e;
}

//! DllBattle:0x000464B4 _ZN29Unk_DllBattle_vtable_000E57E04vf69Ej
bool Unk_DllBattle_vtable_000E57E0::vf69(u32 a1) {
    u32 v = vf40(a1);
    return v == 0x67 || v == 0x68;
}

//! DllBattle:0x00046C5C _ZN29Unk_DllBattle_vtable_000E57E04vf70Ej
bool Unk_DllBattle_vtable_000E57E0::vf70(u32 a1) {
    u32 v = vf40(a1);
    if (v == 0x67) return false;
    return v == 0x68;
}

//! DllBattle:0x00039EB4 f_00039EB4
bool Unk_DllBattle_vtable_000E57E0::f_00039EB4() {
    if (m_738.m_first != 0) return true;
    if ((m_738.m_second & 1) && m_738.m_second != 0) return true;
    if (field_754 != 0 && (s32)field_758 < 0 && field_750 == 0) return true;
    return false;
}

#include "DllBattle/Unk_DllBattle_Unit517D0.h"

bool f_DllBattle_000D102C(Unk_DllBattle_Ctx *c, u32 i);
Unk_main_004E7BA0 *f_DllBattle_000D1840(Unk_DllBattle_Ctx *c, u32 i);
u8 f_DllBattle_000D1448(Unk_DllBattle_Ctx *c, u32 i);
u32 f_DllBattle_00076BEC(Unk_DllBattle_SlotTable *t, u32 i);

// unmatched (game: and r0 + mov r1,r0 and a nop before the tail call): DllBattle:0x000D1080 _ZN29Unk_DllBattle_vtable_000E57E04vf71Ej
bool Unk_DllBattle_vtable_000E57E0::vf71(u32 who) {
    u32 v = vf83(who) & 1;
    return field_C->FlagMatches(v);
}

//! DllBattle:0x000D10D8 _ZN29Unk_DllBattle_vtable_000E57E04vf74Ev
bool Unk_DllBattle_vtable_000E57E0::vf74() {
    return field_C->SlotUsed(vf31());
}

// unmatched (same r2/r1 vtable-call register): DllBattle:0x000D2C38 _ZN29Unk_DllBattle_vtable_000E57E04vf16Ev
Unk_DllBattle_PokeParam *Unk_DllBattle_vtable_000E57E0::vf16(u32 a1) {
    f_DllBattle_00076BEC(field_14, a1);
    return 0;
}

//! DllBattle:0x000D2D58 _ZN29Unk_DllBattle_vtable_000E57E04vf23Ej
Unk_main_004E7BA0 *Unk_DllBattle_vtable_000E57E0::vf23(u32 a1) {
    if (f_DllBattle_000D102C(field_C, a1)) return 0;
    return f_DllBattle_000D1840(field_C, a1);
}

//! DllBattle:0x000D2D8C _ZN29Unk_DllBattle_vtable_000E57E04vf19Ej
Unk_00061A04_0007C71C *Unk_DllBattle_vtable_000E57E0::vf19(u32 a1) {
    return reinterpret_cast<Unk_00061A04_0007C71C *>(f_DllBattle_0005B8D4(field_14, f_DllBattle_000D1448(field_C, a1 & 0xff)));
}

// vf84 tail-calls the function that follows it in the game (the linker folded the branch to the next word into a NOP)
//! DllBattle:0x000D13D0 _ZN29Unk_DllBattle_vtable_000E57E04vf84Ej
void Unk_DllBattle_vtable_000E57E0::vf84(u32 a1) {
    field_C->f_FilterOrFF(field_14, (u8)a1);
}

// vf45 tail-calls f_Plus2IfMode3, the function that follows it in the game (branch to the next word folded to a NOP)
//! DllBattle:0x000D1DDC _ZN29Unk_DllBattle_vtable_000E57E04vf45Ev
u8 Unk_DllBattle_vtable_000E57E0::vf45() {
    return field_C->f_Plus2IfMode3(vf31());
}
