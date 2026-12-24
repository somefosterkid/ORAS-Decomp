//@flags: O2
#include "Unk_main_vtable_005DDDFC.h"
#include "Unk_Registry.h"

//! code.bin:0x00387A48 _ZN24Unk_main_vtable_005DDDFCD1Ev
Unk_main_vtable_005DDDFC::~Unk_main_vtable_005DDDFC() {
    if (m_list90) {
        delete m_list90;
        m_list90 = 0;
    }
    m_84 = 0;
    m_88 = 0;
    m_8c = 0;
    sub_003A00AC();
    sub_0037A420(data_0062F82C->m_list20, this);
}
