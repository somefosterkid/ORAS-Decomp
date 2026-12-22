#include "DllStatus/Unk_DllStatus_vtable_00011278.h"
#include "Unk_SafeDelete.h"
#include "proto/sub_00360E7C.h"

extern "C" void sub_00347608(Unk_DllStatus_vtable_00011278_Poly* a0);
extern "C" void* sub_00347454(Unk_DllStatus_vtable_00011278_Poly* a0);

//! DllStatus:0x00003888 _ZN29Unk_DllStatus_vtable_00011278D1Ev
//! DllStatus:0x000037D0 _ZN29Unk_DllStatus_vtable_00011278D0Ev
Unk_DllStatus_vtable_00011278::~Unk_DllStatus_vtable_00011278()
{
    sub_00347454(m_98);
    sub_00347608(m_98);
    SafeDelete(m_98);
    if (m_1c) {
        delete m_1c;
        m_1c = 0;
        SafeDelete(m_98);
    }
    SafeDelete(m_18);
    sub_00360E7C(this);
}
