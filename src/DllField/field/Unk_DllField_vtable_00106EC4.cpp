#include "DllField/Unk_DllField_vtable_00106EC4.h"
#include "proto/sub_004C86EC.h"
#include "proto/sub_0034B2E8.h"

//! DllField:0x00012980 _ZN28Unk_DllField_vtable_00106EC4D1Ev
Unk_DllField_vtable_00106EC4::~Unk_DllField_vtable_00106EC4()
{
    ReleaseA();
    ReleaseB();
}

//! DllField:0x0001246C _ZN28Unk_DllField_vtable_00106EC44PollEPv
//! DllField:0x000E9190 _ZThn116_N28Unk_DllField_vtable_00106EC44PollEPv
bool Unk_DllField_vtable_00106EC4::Poll(void *src)
{
    if (m_7c && sub_004C86EC(src, 0x60, 0)) {
        if (!m_80) {
            sub_0034B2E8(m_owned, 0x14);
        }
        return false;
    }
    return true;
}
