//! DllBag:0x0001420C Unk_DllBag_vtable_00015C9C::~Unk_DllBag_vtable_00015C9C@D0
// twin of DllBoxSearch:0x0000511C Unk_DllBag_vtable_00015C9C::~Unk_DllBag_vtable_00015C9C@D0 (tools/g6/twinxfer.py, distance 2)
//@flags: fpreg
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C9C.h"
extern "C" void sub_DllBag_00000CB0(u32);
Unk_DllBag_vtable_00015C9C::~Unk_DllBag_vtable_00015C9C() {
    if (m_24 != 0) {
        m_24->vf5();
    }
    sub_DllBag_00000CB0(m_20);
}