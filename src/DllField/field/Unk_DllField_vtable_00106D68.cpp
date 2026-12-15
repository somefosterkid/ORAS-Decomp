#include "DllField/Unk_DllField_vtable_00106D68.h"

//! DllField:0x00010D60 _ZN28Unk_DllField_vtable_00106D68D1Ev
Unk_DllField_vtable_00106D68::~Unk_DllField_vtable_00106D68()
{
    if (m_owned) {
        m_owned->vf3();
        m_owned = 0;
    }
    ReleaseA();
    ReleaseB();
}
