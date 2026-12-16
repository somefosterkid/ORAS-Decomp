//! DllPorocCase:0x0000DF74 _ZN32Unk_DllPorocCase_vtable_00010C98D0Ev
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C98.h"
extern "C" s32 sub_DllPorocCase_00000AFC(...);

Unk_DllPorocCase_vtable_00010C98::~Unk_DllPorocCase_vtable_00010C98() {
    if (m_14 != 0) {
        sub_DllPorocCase_00000AFC(m_14);
        m_14 = 0;
    }
}
