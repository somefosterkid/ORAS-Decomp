//@flags: fpreg
//! DllTownmap:0x00004F70 _ZN30Unk_DllTownmap_vtable_0000F3E0D1Ev
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F3E0.h"
#include "Unk_SafeDelete.h"
#include "main/sub_00347608.h"
#include "proto/sub_0010A350.h"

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
