//@flags: O2
//! 0x0039FEFC _ZN24Unk_main_vtable_005DE1A0D1Ev
#include "Unk_main_vtable_005DE1A0.h"
#include "Unk_Registry.h"
Unk_main_vtable_005DE1A0::~Unk_main_vtable_005DE1A0()
{
    m_8 = -1;
    Unk_main_Owner *owner = m_owner;
    m_c = -1;
    if (owner) {
        if (m_34) {
            owner->vf4();
            m_34 = 0;
        }
        if (m_owner) {
            DestroyAnimation(m_owner);
            m_owner = 0;
        }
    }
    if (m_2c != 0) {
        ::operator delete(m_2c);
        m_2c = 0;
    }
    m_state = 0;
    m_1e = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    sub_0037A420(data_0062F82C->m_list28, this);
}
