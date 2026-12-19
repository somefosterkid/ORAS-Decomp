//@flags: fpreg
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B4C.h"

// the move-reminder Proc keeps its param and makes its own heap (id 0x16C, 0x10000 bytes) under heap 0x16
// (g6t964: an fpreg build: under the default flags armcc swaps the param/zero registers)
//! DllWazaOmoidashi:0x00004138 _ZN36Unk_DllWazaOmoidashi_vtable_00006B4CC1EP30Unk_DllWazaOmoidashi_ProcParam
Unk_DllWazaOmoidashi_vtable_00006B4C::Unk_DllWazaOmoidashi_vtable_00006B4C(Unk_DllWazaOmoidashi_ProcParam *param) : m_24(param) {
    m_20 = 0; m_28 = 0; m_30 = 0;
    m_2c = sub_001120AC(sub_0012BCA4(0x16), 0x16C, 0x10000, 0, 0);
}
