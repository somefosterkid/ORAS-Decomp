//@flags: fpreg
//! 0x0037B02C _ZN24Unk_main_vtable_005DDB60D0Ev
#include "Unk_main_vtable_005DDB60.h"
#include "Unk_Registry.h"
Unk_main_vtable_005DDB60::~Unk_main_vtable_005DDB60()
{
    ReleaseAnimation(m_2c, m_30);
    if (m_28) {
        operator delete(m_28);
        m_28 = 0;
    }
    m_1d = 0;
    m_1e = 0;
    m_20 = 0;
    m_24 = 0;
    sub_0037A420(data_0062F82C->m_list2C, this);
}
