#include "main/Unk_main_vtable_005DC1C4.h"

//! 0x0032A6D4 _ZN24Unk_main_vtable_005DC1C411QueryTargetEj
s32 Unk_main_vtable_005DC1C4::QueryTarget(u32 a)
{
    if (!m_active54) {
        return -1;
    }
    return m_target04->vf3(a);
}
