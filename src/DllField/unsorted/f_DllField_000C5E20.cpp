#include "DllField/Unk_DllField_000C5E20.h"

// calls virtual function 4 (vtable +0x10) of the object at +0x2C with its argument when there is one
//! DllField:0x000C5E20 f_DllField_000C5E20
void Unk_DllField_000C5E20::f_DllField_000C5E20(u32 value) { if (m_a) m_a->vf4(value); }

// true when there is no object at +0x2C, otherwise what its virtual function 3 says
//! DllField:0x000C5D54 f_DllField_000C5D54
u32 Unk_DllField_000C5E20::f_DllField_000C5D54(u32 value) {
    if (!m_a)
        return 1;
    return m_a->vf3(value);
}
