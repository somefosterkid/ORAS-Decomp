//@flags: fpreg
//! DllTownmap:0x00004F70 _ZN30Unk_DllTownmap_vtable_0000F3E0D1Ev
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"
#include "Unk_SafeDelete.h"

extern "C" void sub_00347608(Unk_DllTownmap_vtable_0000F52C_View94 *a0);
extern "C" void sub_0010A350(u32 a, u32 b);

Unk_DllTownmap_vtable_0000F3E0::~Unk_DllTownmap_vtable_0000F3E0()
{
    SafeDelete(m_9c);
    SafeDelete(m_98);
    sub_0010A350(m_4b34, 0xa0);
    SafeDelete(m_4d1c);
    SafeDelete(m_4b38);
    if (m_94) {
        sub_00347608(m_94);
        SafeDelete(m_94);
    }
    ReleaseA();
}
