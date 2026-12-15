#include "DllBattle/Unk_DllBattle_vtable_000E625C.h"

//! code.bin:0x004CDC14 _ZN29Unk_DllBattle_vtable_000E625C4vf32Ei
Unk_DllBattle_000E625C_Rec30* Unk_DllBattle_vtable_000E625C::vf32(int index) {
    int count = vf22();
    if (index >= 0 && count > index) { Unk_DllBattle_000E625C_Rec40* b = m_recs44; return &(b + index)->m_data10; }
    return 0;
}
//! code.bin:0x004CDC4C _ZN29Unk_DllBattle_vtable_000E625C4vf27Ei
Unk_DllBattle_000E625C_Rec30* Unk_DllBattle_vtable_000E625C::vf27(int index) {
    int count = vf22();
    return (index >= 0 && count > index) ? &m_recs4C[index] : 0;
}
