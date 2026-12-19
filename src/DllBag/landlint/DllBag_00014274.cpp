#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C9C.h"

extern "C" s32 sub_DllBag_00000CB0(u32);

//! DllBag:0x00014274 _ZN26Unk_DllBag_vtable_00015C9CD1Ev
Unk_DllBag_vtable_00015C9C::~Unk_DllBag_vtable_00015C9C() {
    if (m_24 != 0) {
        m_24->vf5();
    }
    sub_DllBag_00000CB0(m_20);
}
