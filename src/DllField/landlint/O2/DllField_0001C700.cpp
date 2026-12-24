//@flags: O2
//! DllField:0x0001C700 _ZN28Unk_DllField_vtable_001072CCD1Ev
//@flags O2
#include "types.h"
#include "DllField/Unk_DllField_vtable_001072CC.h"
Unk_DllField_vtable_001072CC::~Unk_DllField_vtable_001072CC()
{
    if (m_c != 0) {
        m_c = 0;
        m_10 = 0;
    }
    m_4 = 0;
    m_8 = 0;
}
