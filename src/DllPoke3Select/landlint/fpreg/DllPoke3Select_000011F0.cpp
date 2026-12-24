//@flags: fpreg
//! DllPoke3Select:0x000011F0 _ZN33Unk_DllPoke3SelectVtable_00007918D0Ev
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007918.h"
#include "Unk_SafeDelete.h"

extern "C" void sub_0033DC04(void *window);

Unk_DllPoke3SelectVtable_00007918::~Unk_DllPoke3SelectVtable_00007918()
{
    sub_0033DC04(m_80);
    if (m_80) {
        m_80->vf6();
        m_80 = 0;
    }
    sub_0033DC04(m_7c);
    if (m_7c) {
        m_7c->vf6();
        m_7c = 0;
    }
    SafeRelease(m_84);
}
