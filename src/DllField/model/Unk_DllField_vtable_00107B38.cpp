//! DllField:0x00035550 _ZN28Unk_DllField_vtable_00107B38D1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107B38.h"

inline void Unk_DllField_vtable_00107B38::Terminate() {
    if (m_30 != 0) {
        delete m_30;
        m_30 = 0;
    }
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
    m_4 = 0;
    static_cast<Vec3 &>(m_8) = Vec3Init(0.0f, 0.0f, 0.0f);
    m_40 = 0;
}

Unk_DllField_vtable_00107B38::~Unk_DllField_vtable_00107B38() {
    Terminate();
}
