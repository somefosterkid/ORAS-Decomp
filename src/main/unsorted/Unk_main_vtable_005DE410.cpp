//@flags: fpreg
#include "Unk_main_vtable_005DE410.h"

void sub_00139DA4(void* allocation);

//! 0x003A7B14 Unk_main_vtable_005DE410::~Unk_main_vtable_005DE410@D0
Unk_main_vtable_005DE410::~Unk_main_vtable_005DE410()
{
    m_4.f_001FBC60();
    if (m_1c) {
        sub_00139DA4(m_1c);
        m_1c = 0;
    }
    m_4.f_001FBC60();
}
