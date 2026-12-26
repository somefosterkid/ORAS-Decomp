//@flags: fpreg
//! DllStatus:0x0000E164 _ZN29Unk_DllStatus_vtable_00011478D0Ev
#include "types.h"
#include "DllStatus/Unk_DllStatus_vtable_00011478.h"
extern "C" void sub_DllStatus_00000310(app::util::LytUtil *o);
Unk_DllStatus_vtable_00011478::~Unk_DllStatus_vtable_00011478()
{
    if (m_1c != 0) {
        delete m_1c;
        m_1c = 0;
    }
    sub_DllStatus_00000310(this);
}
