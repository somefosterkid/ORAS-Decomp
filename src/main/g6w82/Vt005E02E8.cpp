#include "Unk_main_vtable_005E02E8.h"

NetGlobal28* sub_0012BA8C();
void operator delete(void* p);

//! 0x0043A4A0 _ZN24Unk_main_vtable_005E02E8D1Ev
Unk_main_vtable_005E02E8::~Unk_main_vtable_005E02E8() {
    sub_0012BA8C()->m_28 = 0;
    if (m_4) {
        operator delete(m_4->sub_00430678());
    }
}
