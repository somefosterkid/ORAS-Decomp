//@flags: fpreg
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
#include "Unk_SafeDelete.h"
#include "Unk_Tiny65.h"
#include "Unk_main_vtable_005DCCE8.h"

extern "C" void sub_00347608(Unk_DllTownmap_vtable_0000F2E0_Poly* a0);

//! DllTownmap:0x00004480 _ZN30Unk_DllTownmap_vtable_0000F2E0D1Ev
//! DllTownmap:0x000043FC _ZN30Unk_DllTownmap_vtable_0000F2E0D0Ev
Unk_DllTownmap_vtable_0000F2E0::~Unk_DllTownmap_vtable_0000F2E0()
{
    SafeDelete(m_84);
    if (m_80) {
        sub_00347608(m_80);
        SafeDelete(m_80);
    }
    ReleaseA();
}
