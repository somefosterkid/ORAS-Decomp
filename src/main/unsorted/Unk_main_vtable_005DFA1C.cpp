//@flags: fpreg
#include "Unk_main_vtable_005DFA1C.h"

#include "proto/sub_0010A350.h"

//! 0x0041E988 Unk_main_vtable_005DFA1C::~Unk_main_vtable_005DFA1C@D0
//! 0x0041EA18 Unk_main_vtable_005DFA1C::~Unk_main_vtable_005DFA1C@D1
Unk_main_vtable_005DFA1C::~Unk_main_vtable_005DFA1C() {
    if (m_4 != 0) {
        delete[] m_18;
        sub_0010A350(m_4, 0x5c);
    }
    if (m_14 != 0) {
        delete m_14;
        m_14 = 0;
    }
    delete m_c;
    delete m_8;
}
