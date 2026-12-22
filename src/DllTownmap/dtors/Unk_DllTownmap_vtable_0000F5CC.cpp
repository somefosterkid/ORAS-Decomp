//@flags: fpreg
#include "DllTownmap/Unk_DllTownmap_vtable_0000F5CC.h"
#include "Unk_SafeDelete.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007978.h"
#include "Unk_main_vtable_005DCCE8.h"

//! DllTownmap:0x0000C294 _ZN30Unk_DllTownmap_vtable_0000F5CCD1Ev
//! DllTownmap:0x0000C228 _ZN30Unk_DllTownmap_vtable_0000F5CCD0Ev
Unk_DllTownmap_vtable_0000F5CC::~Unk_DllTownmap_vtable_0000F5CC()
{
    DeleteMember(m_c8);
    if (m_ac) {
        sub_002FF2F8(m_ac);
        m_ac = 0;
    }
    ReleaseA();
}
