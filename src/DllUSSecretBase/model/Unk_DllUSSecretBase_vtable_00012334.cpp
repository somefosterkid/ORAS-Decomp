//! DllUSSecretBase:0x00001334 _ZN35Unk_DllUSSecretBase_vtable_00012334D1Ev
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012334.h"

inline void Unk_DllUSSecretBase_vtable_00012334::Terminate() {
    if (m_30 != 0) {
        delete m_30;
        m_30 = 0;
    }
    if (m_38 != 0) {
        delete m_38;
        m_38 = 0;
    }
    if (m_34 != 0) {
        delete m_34;
        m_34 = 0;
    }
    m_4 = 0;
    static_cast<Vec3 &>(m_8) = Vec3Init(0.0f, 0.0f, 0.0f);
    m_2c = 0;
    m_2e = 0;
    m_3c = 0;
}

Unk_DllUSSecretBase_vtable_00012334::~Unk_DllUSSecretBase_vtable_00012334() {
    Terminate();
}
