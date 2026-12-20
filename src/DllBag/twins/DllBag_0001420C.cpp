//! DllBag:0x0001420C Unk_DllBag_vtable_00015C9C::~Unk_DllBag_vtable_00015C9C@D0
// twin of DllBoxSearch:0x0000511C Unk_DllBag_vtable_00015C9C::~Unk_DllBag_vtable_00015C9C@D0 (tools/g6/twinxfer.py, distance 2)
//@flags: fpreg
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C9C.h"
Unk_DllBag_vtable_00015C9C::~Unk_DllBag_vtable_00015C9C() {
    delete m_24;
    sub_003AA244(m_20);
}