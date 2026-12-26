//! DllStatus:0x0000E840 _ZThn16_N29Unk_DllStatus_vtable_00011230D1Ev
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_00011230.h"
extern "C" void sub_DllStatus_00000310(app::util::LytUtil *o);
Unk_DllStatus_vtable_00011230::~Unk_DllStatus_vtable_00011230()
{
    if (m_18 != 0) {
        delete m_18;
        m_18 = 0;
    }
    sub_DllStatus_00000310(this);
}
