//@flags: fpreg
#include "Unk_main_vtable_005DFA1C.h"

extern void sub_0010A350(void *, u32);

//! 0x0041E988 Unk_main_vtable_005DFA1C::~Unk_main_vtable_005DFA1C@D0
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
