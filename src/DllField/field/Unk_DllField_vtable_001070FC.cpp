#include "DllField/Unk_DllField_vtable_001070FC.h"
#include "proto/sub_004C86EC.h"

//! DllField:0x00014F70 _ZN28Unk_DllField_vtable_001070FCD1Ev
Unk_DllField_vtable_001070FC::~Unk_DllField_vtable_001070FC()
{
    ReleaseA();
    ReleaseB();
}

//! DllField:0x00014948 _ZN28Unk_DllField_vtable_001070FC4PollEPv
//! DllField:0x000E9380 _ZThn116_N28Unk_DllField_vtable_001070FC4PollEPv
bool Unk_DllField_vtable_001070FC::Poll(void *src)
{
    if (!sub_004C86EC(src, 0x60, 0)) {
        return true;
    }
    if (m_84 && !m_79) {
        m_84->vf2();
    }
    return false;
}
