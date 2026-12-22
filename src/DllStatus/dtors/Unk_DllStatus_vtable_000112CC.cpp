#include "DllStatus/Unk_DllStatus_vtable_000112CC.h"
#include "Unk_SafeDelete.h"
#include "proto/sub_00360E7C.h"

extern "C" void sub_00347608(Unk_DllStatus_vtable_000112CC_Poly* a0);
extern "C" void* sub_00347454(Unk_DllStatus_vtable_000112CC_Poly* a0);

//! DllStatus:0x00006514 _ZN29Unk_DllStatus_vtable_000112CCD1Ev
//! DllStatus:0x0000645C _ZN29Unk_DllStatus_vtable_000112CCD0Ev
Unk_DllStatus_vtable_000112CC::~Unk_DllStatus_vtable_000112CC()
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
