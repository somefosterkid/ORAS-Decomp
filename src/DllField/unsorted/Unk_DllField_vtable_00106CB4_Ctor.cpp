//! DllField:0x0000DA88 _ZN28Unk_DllField_vtable_00106CB4C1EPP33Unk_DllField_vtable_00106C58_Held
#include "DllField/Unk_DllField_vtable_00106CB4.h"
Unk_DllField_vtable_00106CB4::Unk_DllField_vtable_00106CB4(Unk_DllField_vtable_00106C58_Held **held) {
    m_28 = held;
    m_20 = sub_001120AC(sub_0012BCA4(0xed), 0xa7, 0x800, 0, 0);
    m_24 = new (m_20) Unk_DllField_vtable_00106C58(held);
}
