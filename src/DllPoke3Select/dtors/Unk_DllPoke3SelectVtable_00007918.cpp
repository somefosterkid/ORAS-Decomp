//@flags: fpreg
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007918.h"

extern "C" void sub_0033DC04(Unk_main_vtable_005DCCE8* a0);

//! DllPoke3Select:0x00001290 _ZN33Unk_DllPoke3SelectVtable_00007918D1Ev
//! DllPoke3Select:0x000011F0 _ZN33Unk_DllPoke3SelectVtable_00007918D0Ev
Unk_DllPoke3SelectVtable_00007918::~Unk_DllPoke3SelectVtable_00007918()
{
    sub_0033DC04(m_80);
    if (m_80) {
        delete m_80;
        m_80 = 0;
    }
    sub_0033DC04(m_7c);
    if (m_7c) {
        delete m_7c;
        m_7c = 0;
    }
    if (m_84) {
        delete m_84;
        m_84 = 0;
    }
}
