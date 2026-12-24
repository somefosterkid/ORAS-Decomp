#include "DllField/Unk_DllField_vtable_0010704C.h"

extern "C" s32 sub_DllField_00000310(void *src, s32 mask, s32 a2);

//! DllField:0x00013F1C _ZN28Unk_DllField_vtable_0010704C4PollEPv
//! DllField:0x000E92F0 _ZThn116_N28Unk_DllField_vtable_0010704C4PollEPv
bool Unk_DllField_vtable_0010704C::Poll(void *src)
{
    if (m_84 && sub_DllField_00000310(src, 0x20, 0)) {
        if (!m_91) {
            if (m_92 == 0) {
                m_84->vf2();
            } else if (m_92 == 1) {
                m_84->vf3();
            }
        }
        return false;
    }
    return true;
}
