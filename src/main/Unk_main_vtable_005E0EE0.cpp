#include "main/Unk_main_vtable_005E0EE0.h"

//! 0x0046BA64 Unk_main_vtable_005E0EE0::~Unk_main_vtable_005E0EE0@D1
//! 0x0046BA28 Unk_main_vtable_005E0EE0::~Unk_main_vtable_005E0EE0@D0
Unk_main_vtable_005E0EE0::~Unk_main_vtable_005E0EE0()
{
    if (m_owned) {
        ::operator delete(sub_main_003B0BA4(m_owned));
        m_owned = 0;
    }
}
