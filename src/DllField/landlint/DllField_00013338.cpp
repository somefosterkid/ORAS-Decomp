//@flags: fpreg
//! DllField:0x00013338 _ZN28Unk_DllField_vtable_00106F58D1Ev
//! DllField:0x000132BC _ZN28Unk_DllField_vtable_00106F58D0Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106F58.h"

#include "DllField/sub_DllField_0000D6E8.h"
#include "DllField/sub_DllField_0000D704.h"

Unk_DllField_vtable_00106F58::~Unk_DllField_vtable_00106F58() {
    if (m_24 != 0 && m_24->m_0 != 0) {
        sub_DllField_0000D6E8(m_24->m_0);
        sub_DllField_0000D704(m_24->m_0);
    }
    if (m_8 != 0) {
        m_8->vf6();
        Unk_DllField_vtable_00106F58_Poly **slot = &m_8;
        *slot = 0;
    }
    m_heap.sub_00361208();
}
