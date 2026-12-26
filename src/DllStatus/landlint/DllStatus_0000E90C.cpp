//! DllStatus:0x0000E90C _ZThn16_N29Unk_DllStatus_vtable_00011288D1Ev
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_00011288.h"
extern "C" void sub_DllStatus_00000310(app::util::LytUtil *o);
Unk_DllStatus_vtable_00011288::~Unk_DllStatus_vtable_00011288()
{
    if (m_1c != 0) {
        delete m_1c;
        m_1c = 0;
    }
    sub_DllStatus_00000310(this);
}
