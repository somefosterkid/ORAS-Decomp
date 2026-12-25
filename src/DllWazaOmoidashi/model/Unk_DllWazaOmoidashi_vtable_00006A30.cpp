//! DllWazaOmoidashi:0x00002E24 _ZN36Unk_DllWazaOmoidashi_vtable_00006A30D1Ev
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006A30.h"


Unk_DllWazaOmoidashi_vtable_00006A30::~Unk_DllWazaOmoidashi_vtable_00006A30() {
    if (m_44 != 0) {
        ::operator delete(m_44);
        m_44 = 0;
    }
    if (m_40 != 0) {
        m_40->vf6();
        m_40 = 0;
    }
    sub_00361208();
}
