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
