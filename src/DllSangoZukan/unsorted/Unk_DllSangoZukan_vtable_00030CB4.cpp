#include "Unk_DllSangoZukan_vtable_00030CB4.h"

// clears something on the object at +0x20, steps the index of twelve; returns 1
//! DllSangoZukan:0x0000B270 _ZN33Unk_DllSangoZukan_vtable_00030CB44vf11Ev
int Unk_DllSangoZukan_vtable_00030CB4::vf11() {
    f_DllSangoZukan_000003E8(m_object20, 0);
    m_index = (m_index + 1) % 12;
    return 1;
}
