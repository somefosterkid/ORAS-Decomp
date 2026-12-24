//! DllTownmap:0x00004E2C _ZN30Unk_DllTownmap_vtable_0000F52CD1Ev
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F52C.h"
#include "Unk_SafeDelete.h"

extern "C" void sub_00347608(Unk_DllTownmap_vtable_0000F52C_View94 *a0);

Unk_DllTownmap_vtable_0000F52C::~Unk_DllTownmap_vtable_0000F52C()
{
    SafeDelete(m_9c);
    SafeDelete(m_98);
    if (m_94) {
        sub_00347608(m_94);
        SafeDelete(m_94);
    }
    ReleaseA();
}
