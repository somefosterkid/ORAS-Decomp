//@flags: fpreg
//! 0x00379384 _ZN24Unk_main_vtable_005DDB10D0Ev
#include "Unk_main_vtable_005DDB10.h"
Unk_main_vtable_005DDB10::~Unk_main_vtable_005DDB10()
{
    ReleaseAnimation(m_1c, m_20);
    if (m_18) {
        operator delete(m_18);
        m_18 = 0;
    }
    m_6 = 0;
    m_8 = 0;
    m_10 = 0;
    m_14 = 0;
}
