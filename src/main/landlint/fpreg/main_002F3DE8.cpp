//@flags: fpreg
#include "Unk_main_vtable_005DB638.h"

//! 0x002F3DE8 _ZN24Unk_main_vtable_005DB638D0Ev
Unk_main_vtable_005DB638::~Unk_main_vtable_005DB638() {
    m_208.m_target->OnClose(m_208.m_arg);
    if (m_c) {
        m_c = 0;
        m_14 = 0;
    }
    if (m_10) {
        m_10 = 0;
        m_18 = 0;
    }
    if (m_1c) {
        m_1c = 0;
        m_20 = 0;
    }
    if (m_24) {
        m_24 = 0;
        m_28 = 0;
    }
}
