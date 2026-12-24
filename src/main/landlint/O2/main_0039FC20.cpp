//@flags: O2
//! 0x0039FC20 _ZN24Unk_main_vtable_005DE1A04vf20Ev
#include "types.h"
#include "Unk_main_vtable_005DE1A0.h"

void Unk_main_vtable_005DE1A0::vf20()
{
    Unk_main_Owner *owner = m_owner;
    m_8 = -1;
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
}
