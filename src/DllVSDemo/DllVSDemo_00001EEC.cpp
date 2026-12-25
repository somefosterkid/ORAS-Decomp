//@flags: O2
//! DllVSDemo:0x00001EEC _ZN29Unk_DllVSDemo_vtable_0000343CD1Ev
#include "types.h"
#include "DllVSDemo/Unk_DllVSDemo_vtable_0000343C.h"

Unk_DllVSDemo_vtable_0000343C::~Unk_DllVSDemo_vtable_0000343C() {
    if (m_1c != 0) {
        delete m_1c;
        m_1c = 0;
    }
}
