//! DllField:0x000356C8 _ZN28Unk_DllField_vtable_00107B48D1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107B48.h"

inline void Unk_DllField_vtable_00107B48::Terminate() {
    if (m_34 != 0) {
        delete m_34;
        m_34 = 0;
    }
    if (m_38 != 0) {
        delete m_38;
        m_38 = 0;
    }
    if (m_3c != 0) {
        delete m_3c;
        m_3c = 0;
    }
    m_8 = 0;
    static_cast<Vec3 &>(m_10) = Vec3Init(0.0f, 0.0f, 0.0f);
    m_40 = 0;
}

Unk_DllField_vtable_00107B48::~Unk_DllField_vtable_00107B48() {
    Terminate();
}
