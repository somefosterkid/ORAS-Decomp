//! 0x00482FD8 _ZN24Unk_main_vtable_005E12E8D1Ev
#include "types.h"
#include <new>
#include "main/Unk_main_vtable_005E12E8.h"

Unk_main_vtable_005E12E8::~Unk_main_vtable_005E12E8() {
    if (m_4 != 0) {
        delete m_4;
        m_4 = 0;
    }
    if (m_C != 0) {
        delete m_C;
        m_C = 0;
    }
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
}
