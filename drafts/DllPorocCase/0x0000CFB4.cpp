//@flags: fpreg
//! DllPorocCase:0x0000CFB4 _ZN32Unk_DllPorocCase_vtable_00010B74D1Ev
#include "types.h"
#include "Unk_DeleteObject.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
extern "C" void sub_DllPorocCase_000001FC(void *view);
extern "C" void *sub_DllPorocCase_0000055C(...);
extern "C" void *sub_DllPorocCase_00000564(...);
extern "C" void sub_DllPorocCase_0000071C(void *data, s32 id);
Unk_DllPorocCase_vtable_00010B74::~Unk_DllPorocCase_vtable_00010B74() {
    DeleteObject(m_118);
    if (m_b0) {
        sub_DllPorocCase_000001FC(m_b0);
    }
    if (m_e8) {
        operator delete(sub_DllPorocCase_00000564(m_e8));
        m_e8 = 0;
    }
    if (m_b0) {
        m_b0->Destroy();
        m_b0 = 0;
    }
    if (m_ec) {
        operator delete(sub_DllPorocCase_0000055C(m_ec));
        m_ec = 0;
    }
    if (m_b4) {
        operator delete(sub_DllPorocCase_0000055C(m_b4));
        m_b4 = 0;
    }
    Unk_DllPorocCase_vtable_00010B74_Table *table = m_a8;
    if (table->m_14 != -1) {
        sub_DllPorocCase_0000071C(table->m_c, table->m_14);
    }
    if (table->m_8) {
        operator delete(table->m_8);
    }
    DeleteObject(m_a8);
    DeleteObject(m_ac);
    ReleaseA();
    ReleaseB();
    DeleteObject(m_9c);
    DeleteObject(m_98);
}
