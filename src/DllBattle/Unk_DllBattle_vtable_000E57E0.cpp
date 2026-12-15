#include "Unk_DllBattle_vtable_000E57E0.h"

// 0003A20C vf72: vtable load scheduling differs, gave up

//! DllBattle:0x00047A50 _ZN29Unk_DllBattle_vtable_000E57E04vf66Ev
u32 Unk_DllBattle_vtable_000E57E0::vf66() {
    vf39(vf33(0));
    vf40(vf33(0));
    vf64(vf33(0));
    return vf29() ? 0x324 : 0x34a;
}

//! DllBattle:0x00038DFC _ZN29Unk_DllBattle_vtable_000E57E04vf15Ev
u32 Unk_DllBattle_vtable_000E57E0::vf15() {
    Unk_DllBattle_Ctx2 *c = field_C ? field_C->m_38 : sub_0014E380();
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
    if (field_738 != 0) return true;
    if ((field_73C & 1) && field_73C != 0) return true;
    if (field_754 != 0 && (s32)field_758 < 0 && field_750 == 0) return true;
    return false;
}

// vf84 tail-calls the function that follows it in the game (the linker folded the branch to the next word into a NOP)
//! DllBattle:0x000D13D0 _ZN29Unk_DllBattle_vtable_000E57E04vf84Ej
void Unk_DllBattle_vtable_000E57E0::vf84(u32 a1) {
    field_C->f_FilterOrFF(field_14, (u8)a1);
}

// vf45 tail-calls f_Plus2IfMode3, the function that follows it in the game (branch to the next word folded to a NOP)
//! DllBattle:0x000D1DDC _ZN29Unk_DllBattle_vtable_000E57E04vf45Ev
void Unk_DllBattle_vtable_000E57E0::vf45() {
    field_C->f_Plus2IfMode3(vf31());
}
