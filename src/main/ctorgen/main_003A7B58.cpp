//! 0x003A7B58 _ZN24Unk_main_vtable_005DE410D1Ev
//@flags: fpreg
#include "Unk_main_vtable_005DE410.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration

void sub_00139DA4(void* allocation);

Unk_main_vtable_005DE410::~Unk_main_vtable_005DE410() {
    m_4.f_001FBC60();
    if (m_1c) {
        sub_00139DA4(m_1c);
        m_1c = 0;
    }
    m_4.f_001FBC60();
}
