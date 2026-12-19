//@flags: fpreg
#include "Unk_main_vtable_005DE400.h"

void sub_00139DA4(void* allocation);

//! 0x003A7654 Unk_main_vtable_005DE400::~Unk_main_vtable_005DE400@D0
//! 0x003A76B0 Unk_main_vtable_005DE400::~Unk_main_vtable_005DE400@D1
Unk_main_vtable_005DE400::~Unk_main_vtable_005DE400()
{
    if (m_8) {
        if (m_1c) {
            sub_00139DA4(m_1c);
        }
        if (m_18) {
            sub_00139DA4(m_18);
        }
        delete m_8;
    }
}
