//! 0x0011BE84 _ZN24Unk_main_vtable_005DB3DCD1Ev
//! 0x002E6F54 _ZN24Unk_main_vtable_005DB3DCD0Ev
#include "Unk_main_vtable_005DB3DC.h"

Unk_main_vtable_005DB3DC::~Unk_main_vtable_005DB3DC()
{
    if (m_38 != 0 && m_39 != 0 && m_4 != 0) {
        Unk_main_vtable_005DB3DC_Poly *s = m_34;
        if ((s->m_4.m_0 & ~1u) != 0) {
            if (s->m_4.m_0 & 1)
                sub_00146078();
            sub_0012403C(s->m_4.m_0 & ~1u);
            s->m_4.m_0 = 0;
        }
        m_4 = 0;
    }
}
