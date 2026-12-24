#include "DllField/Unk_DllField_vtable_00106B4C.h"
#include "proto/sub_DllField_00000228.h"

extern "C" s32 sub_DllField_00000308(void *view, s32 a1, u32 a2);

//! DllField:0x000077E4 _ZN28Unk_DllField_vtable_00106B4C7CommandEi
//! DllField:0x000E8DAC _ZThn116_N28Unk_DllField_vtable_00106B4C7CommandEi
bool Unk_DllField_vtable_00106B4C::Command(s32 id)
{
    if (!m_80) {
        return true;
    }
    if (m_88 != -1) {
        if (!sub_DllField_00000308(sub_DllField_00000228(this), 0, m_88)) {
            return true;
        }
    }
    if (id == 0xa5) {
        m_80->vf0(m_1c2);
        return false;
    }
    if (id == 0xa8) {
        m_1c0 = 0;
        return false;
    }
    return true;
}
