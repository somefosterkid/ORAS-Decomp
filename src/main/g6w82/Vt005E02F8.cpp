#include "Unk_main_vtable_005E02F8.h"

void sub_00139DA4(void* p);

//! 0x0043A8A8 _ZN24Unk_main_vtable_005E02F8D0Ev
//! 0x0043A8FC _ZN24Unk_main_vtable_005E02F8D1Ev
Unk_main_vtable_005E02F8::~Unk_main_vtable_005E02F8() {
    if (m_c) {
        sub_00139DA4(m_c);
        m_c = 0;
    }
    if (m_24) {
        delete m_24;
        m_24 = 0;
    }
}
