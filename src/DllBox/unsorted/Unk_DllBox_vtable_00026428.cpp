#include "DllBox/Unk_DllBox_vtable_00026428.h"

void f_DllBox_00000298(void* allocation);

//! DllBox:0x0001F5A8 Unk_DllBox_vtable_00026428D0Ev
//! DllBox:0x0001F5E0 Unk_DllBox_vtable_00026428D2Ev
Unk_DllBox_vtable_00026428::~Unk_DllBox_vtable_00026428() {
    if (m_allocation) {
        f_DllBox_00000298(m_allocation);
        m_allocation = 0;
    }
}
