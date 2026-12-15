//@flags: fpreg
#include "Unk_main_vtable_005DDA9C.h"
#include "Unk_Registry.h"

//! 0x0037849C _ZN24Unk_main_vtable_005DDA9C3vf4Ev
void Unk_main_vtable_005DDA9C::vf4() {
    if (m_a0) {
        delete (char*)sub_00126174(m_a0);
    }
    if (m_9c) {
        delete m_9c;
    }
    if (m_98) {
        delete m_98;
    }
    if (m_94 && m_90) {
        delete m_94;
    }
    if (m_8c) {
        delete m_8c;
        m_8c = 0;
    }
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    sub_003A00AC(static_cast<Unk_main_vtable_00394884*>(this));
    m_90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 0;
    m_a4 = 5.1f;
    m_a8 = 0.0f;
    m_ac = 0;
}

//! 0x0037865C _ZN24Unk_main_vtable_005DDA9CD1Ev
//! 0x00378608 _ZN24Unk_main_vtable_005DDA9CD0Ev
Unk_main_vtable_005DDA9C::~Unk_main_vtable_005DDA9C() {
    Unk_main_vtable_005DDA9C::vf4();
    sub_0037A420(data_0062F82C->m_list1C, this);
    sub_0037A504(data_0062F82C->m_list18, this);
}
