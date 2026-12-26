//! DllPuzzle:0x00000F9C _ZN29Unk_DllPuzzle_vtable_0000F458D1Ev
#include "types.h"
#define UNK_DLLPUZZLE_VTABLE_0000F4A8_DTOR_INLINE
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F458.h"

Unk_DllPuzzle_vtable_0000F458::~Unk_DllPuzzle_vtable_0000F458() {
    if (m_24 != 0) {
        sub_0046C400(m_4->m_28);
        m_24 = 0;
        sub_00007154();
    }
}
