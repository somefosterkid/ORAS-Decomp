#include "DllBag/Unk_DllBag_vtable_00015C9C.h"

// g6t958: the bag Proc makes its own heap (id 0xCB, 0x1000 bytes) under heap 0x16 and its main object on it
//! DllBag:0x000141A0 _ZN26Unk_DllBag_vtable_00015C9CC1EP25Unk_DllBag_MainSystemWork
Unk_DllBag_vtable_00015C9C::Unk_DllBag_vtable_00015C9C(Unk_DllBag_MainSystemWork *work) {
    m_20 = sub_001120AC(sub_0012BCA4(0x16), 0xCB, 0x1000, 0, 0);
    m_24 = new (m_20) Unk_DllBag_vtable_00015C68(work, m_20);
}
