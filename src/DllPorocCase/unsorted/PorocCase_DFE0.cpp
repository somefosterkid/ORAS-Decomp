//@flags: fpreg
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010CB8.h"

extern "C" void sub_002FF2F8(u32 a);
extern "C" void sub_0010A350(u32 a, u32 b);

//! DllPorocCase:0x0000DFE0 Unk_DllPorocCase_vtable_00010CB8::~Unk_DllPorocCase_vtable_00010CB8@D0
Unk_DllPorocCase_vtable_00010CB8::~Unk_DllPorocCase_vtable_00010CB8()
{
    if (m_4) {
        sub_002FF2F8(m_18);
        sub_0010A350(m_4, 99);
    }
    if (m_14) {
        delete m_14;
        m_14 = 0;
    }
    delete m_c;
    delete m_8;
}
