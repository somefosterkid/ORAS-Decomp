#include "main/Unk_main_vtable_005E0E28.h"

//! 0x004691E4 Unk_main_vtable_005E0E28::~Unk_main_vtable_005E0E28@D0
Unk_main_vtable_005E0E28::~Unk_main_vtable_005E0E28()
{
    if (m_allocation)
        sub_00139DA4(m_allocation);
    if (m_owned) {
        delete m_owned;
        m_owned = 0;
    }
}
