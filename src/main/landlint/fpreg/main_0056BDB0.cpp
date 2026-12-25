//@flags: fpreg
//! 0x0056BDB0 _ZN24Unk_main_vtable_005DF910D0Ev
//! 0x0056BE10 Unk_main_vtable_005DF910::~Unk_main_vtable_005DF910@D1
#include "types.h"
#include "Unk_main_vtable_005DF910.h"

Unk_main_vtable_005DF910::~Unk_main_vtable_005DF910() {
    if (m_10 != 0) {
        delete m_10;
        m_10 = 0;
    }
    if (m_c != 0) {
        delete m_c;
        m_c = 0;
    }
}
