//! DllField:0x00013338 _ZN28Unk_DllField_vtable_00106F58D1Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106F58.h"

extern "C" void sub_DllField_0000D6E8(void);
extern "C" void sub_DllField_0000D704(void *p);

Unk_DllField_vtable_00106F58::~Unk_DllField_vtable_00106F58() {
    if (m_24 != 0 && m_24->m_0 != 0) {
        sub_DllField_0000D6E8();
        sub_DllField_0000D704(m_24->m_0);
    }
    if (m_8 != 0) {
        m_8->vf6();
        Unk_DllField_vtable_00106F58_Poly **slot = &m_8;
        *slot = 0;
    }
    m_heap.sub_00361208();
}
