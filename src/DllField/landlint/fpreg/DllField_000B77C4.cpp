//@flags: fpreg
#include "DllField/Unk_DllField_vtable_0010ABB0.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "main/Unk_main_PlainOwners.h"

extern "C" void sub_003A5E9C();
extern "C" void sub_DllField_000708C4(Unk_DllField_vtable_0010AA50* a0, void** a1);

//! DllField:0x000B77C4 _ZN28Unk_DllField_vtable_0010ABB0D0Ev
Unk_DllField_vtable_0010ABB0::~Unk_DllField_vtable_0010ABB0()
{
    if (m_40) {
        m_40->vf1();
        m_40 = 0;
    }
    if (m_44) {
        delete m_44;
        m_44 = 0;
    }
    if (m_48) {
        m_48->vf2();
        m_48 = 0;
    }
}
