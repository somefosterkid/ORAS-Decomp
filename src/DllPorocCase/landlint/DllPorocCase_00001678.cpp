//! DllPorocCase:0x00001678 _ZN32Unk_DllPorocCase_vtable_00010954D0Ev
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010954.h"
#include "Unk_SafeDelete.h"

extern "C" void sub_0033DC04(void *window);
extern "C" void sub_DllPorocCase_00000204(Unk_main_vtable_005DCC80_Target *target);

Unk_DllPorocCase_vtable_00010954::~Unk_DllPorocCase_vtable_00010954()
{
    sub_0033DC04(m_78);
    if (m_78) {
        m_78->vf6();
        m_78 = 0;
    }
    sub_0033DC04(m_74);
    if (m_74) {
        m_74->vf6();
        m_74 = 0;
    }
    sub_DllPorocCase_00000204(m_5c);
    if (m_5c) {
        m_5c->Release();
        m_5c = 0;
    }
    ReleaseB();
}
