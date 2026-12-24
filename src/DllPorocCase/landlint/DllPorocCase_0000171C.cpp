//! DllPorocCase:0x0000171C _ZN32Unk_DllPorocCase_vtable_00010954D1Ev
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010954.h"
extern "C" void sub_DllPorocCase_000001FC(Unk_DllPorocCase_vtable_00010954_Poly *p);
extern "C" void sub_DllPorocCase_00000204(Unk_main_vtable_005DCC80_Target *p);
Unk_DllPorocCase_vtable_00010954::~Unk_DllPorocCase_vtable_00010954() {
    sub_DllPorocCase_000001FC(m_78);
    if (m_78 != 0) {
        m_78->vf6();
        m_78 = 0;
    }
    sub_DllPorocCase_000001FC(m_74);
    if (m_74 != 0) {
        m_74->vf6();
        m_74 = 0;
    }
    sub_DllPorocCase_00000204(m_5c);
    if (m_5c != 0) {
        m_5c->Release();
        m_5c = 0;
    }
    ReleaseB();
}
