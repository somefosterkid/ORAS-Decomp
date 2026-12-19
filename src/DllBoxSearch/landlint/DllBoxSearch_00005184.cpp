//@flags: fpreg
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_vtable_000068DC.h"
extern "C" void sub_DllBoxSearch_000002B8(u32);
//! DllBoxSearch:0x00005184 _ZN32Unk_DllBoxSearch_vtable_000068DCD1Ev
//! DllBoxSearch:0x0000511C _ZN32Unk_DllBoxSearch_vtable_000068DCD0Ev
Unk_DllBoxSearch_vtable_000068DC::~Unk_DllBoxSearch_vtable_000068DC() {
    if (m_24 != 0) {
        m_24->vf5();
    }
    sub_DllBoxSearch_000002B8(m_20);
}
