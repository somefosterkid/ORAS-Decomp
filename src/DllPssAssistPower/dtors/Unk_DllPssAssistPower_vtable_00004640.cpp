//@flags: fpreg
#include "DllPssAssistPower/Unk_DllPssAssistPower_vtable_00004640.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "main/Unk_main_PlainOwners.h"

extern "C" void sub_0033DC04(Unk_main_vtable_005DCCE8* a0);

//! DllPssAssistPower:0x00002B94 _ZN37Unk_DllPssAssistPower_vtable_00004640D1Ev
//! DllPssAssistPower:0x00002AF8 _ZN37Unk_DllPssAssistPower_vtable_00004640D0Ev
Unk_DllPssAssistPower_vtable_00004640::~Unk_DllPssAssistPower_vtable_00004640()
{
    sub_0033DC04(m_90);
    if (m_90) {
        delete m_90;
        m_90 = 0;
    }
    if (m_88) {
        delete m_88;
        m_88 = 0;
    }
    ReleaseA();
    ReleaseB();
}
