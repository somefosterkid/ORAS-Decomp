//@flags: fpreg
#include "DllField/Unk_DllField_vtable_00106B4C.h"
#include "Unk_SafeDelete.h"
#include "DllField/Unk_DllField_Dtor_0003C018.h"

extern "C" void sub_0033DC04(Unk_main_vtable_005DCCE8 *a0);

//! DllField:0x00008500 _ZN28Unk_DllField_vtable_00106B4CD1Ev
Unk_DllField_vtable_00106B4C::~Unk_DllField_vtable_00106B4C()
{
    sub_0033DC04(m_a4);
    sub_0033DC04(m_9c);
    if (m_b4 != 0) {
        sub_DllField_00000530(m_b4);
        m_b4 = 0;
    }
    SafeDelete(m_b8);
    SafeDelete(m_9c);
    if (m_1208 != 0) {
        delete m_1208;
        m_1208 = 0;
    }
    SafeDelete(m_1c4);
    SafeDelete(m_a4);
    SafeDelete(m_a8);
    SafeDelete(m_8c);
    ReleaseA();
}
