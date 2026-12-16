#include "Unk_main_vtable_005DB6D4.h"

//! 0x002F85C4 _ZN24Unk_main_vtable_005DB6D4D1Ev
Unk_main_vtable_005DB6D4::~Unk_main_vtable_005DB6D4() {
    if (m_c) {
        sub_0050B314(1, &m_c);
    }
    if (m_8) {
        sub_0050B314(1, &m_8);
    }
    if (m_10) {
        void* handle = m_10;
        sub_0050B0CC(1, &handle);
    }
}
