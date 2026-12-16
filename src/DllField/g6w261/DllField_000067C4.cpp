//@flags: fpreg
#include "DllField/Unk_DllField_vtable_00106ACC.h"

//! DllField:0x000067C4 Unk_DllField_vtable_00106ACC::~Unk_DllField_vtable_00106ACC@D0
Unk_DllField_vtable_00106ACC::~Unk_DllField_vtable_00106ACC()
{
    if (m_80) {
        delete m_80;
        m_80 = 0;
    }
    if (m_86 && m_7c) {
        m_7c->vf1();
        m_7c = 0;
    }
    if (m_85 && m_78) {
        m_78->vf1();
        m_78 = 0;
    }
    if (m_84 && m_74) {
        m_74->vf1();
        m_74 = 0;
    }
    ReleaseA();
    ReleaseB();
}
