//! DllPorocCase:0x000013F4 _ZN32Unk_DllPorocCase_vtable_0001091CD1Ev
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_0001091C.h"
#include "DllPorocCase/sub_DllPorocCase_000001FC.h"
#include "DllPorocCase/sub_DllPorocCase_00000204.h"
Unk_DllPorocCase_vtable_0001091C::~Unk_DllPorocCase_vtable_0001091C() {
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
