#include "DllBattle/Unk_DllBattle_vtable_000E625C.h"

// vf32 (code.bin:0x004CDC14) not matched: armcc hoists the +0x44 load above the compare (8 words differ).
Unk_DllBattle_000E625C_Rec30* Unk_DllBattle_vtable_000E625C::vf32(int index) {
    int count = vf22();
    return (index >= 0 && count > index) ? &m_recs44[index].m_data10 : 0;
}

//! code.bin:0x004CDC4C _ZN29Unk_DllBattle_vtable_000E625C4vf27Ei
Unk_DllBattle_000E625C_Rec30* Unk_DllBattle_vtable_000E625C::vf27(int index) {
    int count = vf22();
    return (index >= 0 && count > index) ? &m_recs4C[index] : 0;
}
