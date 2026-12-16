//! DllGameClearSave:0x00000D50 _ZN36Unk_DllGameClearSave_vtable_00001128D0Ev
#include "types.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_00001128.h"

extern "C" s32 f_DllGameClearSave_00000260(...);

Unk_DllGameClearSave_vtable_00001128::~Unk_DllGameClearSave_vtable_00001128() {
    if (m_14) {
        f_DllGameClearSave_00000260(m_14);
        m_14 = 0;
    }
}
