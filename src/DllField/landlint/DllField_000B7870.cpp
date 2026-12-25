//! DllField:0x000B7870 _ZN28Unk_DllField_vtable_0010ABB0D1Ev
#include "DllField/FieldA6b.h"
#include "DllField/Unk_DllField_vtable_0010ABB0.h"
Unk_DllField_vtable_0010ABB0::~Unk_DllField_vtable_0010ABB0() {
    if (m_40) {
        m_40->vf1();
        m_40 = 0;
    }
    if (m_44) {
        delete m_44;
        m_44 = 0;
    }
    if (m_48) {
        m_48->vf2();
        m_48 = 0;
    }
}
