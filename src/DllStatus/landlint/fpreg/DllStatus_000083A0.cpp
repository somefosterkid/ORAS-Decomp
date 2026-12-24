//@flags: fpreg
//! DllStatus:0x000083A0 _ZN29Unk_DllStatus_vtable_000112DCD1Ev
#include "DllStatus/Unk_DllStatus_vtable_000112DC.h"
#include "proto/sub_00360E7C.h"

Unk_DllStatus_vtable_000112DC::~Unk_DllStatus_vtable_000112DC()
{
    for (u8 i = 0; i < 6; i++) {
        if (m_28[i]) {
            delete m_28[i];
            m_28[i] = 0;
        }
    }
    if (m_24) {
        delete m_24;
        m_24 = 0;
    }
    sub_00360E7C(static_cast<Unk_main_vtable_005DD480 *>(this));
}
