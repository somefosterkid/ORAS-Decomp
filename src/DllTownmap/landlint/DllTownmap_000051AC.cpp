//! DllTownmap:0x000051AC _ZN30Unk_DllTownmap_vtable_0000F340D1Ev
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"
#include "Unk_SafeDelete.h"

extern "C" void sub_00347608(Unk_DllTownmap_vtable_0000F52C_View94 *a0);

Unk_DllTownmap_vtable_0000F340::~Unk_DllTownmap_vtable_0000F340()
{
    DeleteMember(m_5b0);
    SafeDelete(m_9c);
    SafeDelete(m_98);
    if (m_94) {
        sub_00347608(m_94);
        SafeDelete(m_94);
    }
    ReleaseA();
}
