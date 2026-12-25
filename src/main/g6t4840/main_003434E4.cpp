//@flags: fpreg
//! 0x003434E4 _ZN24Unk_main_vtable_005DCF34D0Ev
#include "types.h"
#include "Unk_main_vtable_005DCF34.h"

Unk_main_vtable_005DCF34::~Unk_main_vtable_005DCF34() {
    if (m_20 != 0) {
        delete m_20;
        m_20 = 0;
    }
    if (m_24 != 0) {
        delete m_24;
        m_24 = 0;
    }
}
