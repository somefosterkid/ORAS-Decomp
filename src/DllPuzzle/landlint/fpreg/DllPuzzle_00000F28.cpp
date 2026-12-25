//@flags: fpreg
//! DllPuzzle:0x00000F28 _ZN29Unk_DllPuzzle_vtable_0000F458D0Ev
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F458.h"
extern "C" void sub_DllPuzzle_000001C0(void *, void *);
extern "C" void sub_DllPuzzle_00007154(void *);
extern "C" void *sub_DllPuzzle_000001C8(void *);
extern "C" void sub_DllPuzzle_00000260(void *, s32);
//! DllPuzzle:0x000013F8 _ZN29Unk_DllPuzzle_vtable_0000F4A8D0Ev
//! DllPuzzle:0x00001430 _ZN29Unk_DllPuzzle_vtable_0000F4A8D1Ev
Unk_DllPuzzle_vtable_0000F4A8::~Unk_DllPuzzle_vtable_0000F4A8() {
    sub_DllPuzzle_00007154(this);
    sub_DllPuzzle_00000260(sub_DllPuzzle_000001C8(m_4->m_14), 0x12);
}
Unk_DllPuzzle_vtable_0000F458::~Unk_DllPuzzle_vtable_0000F458() {
    if (m_24) {
        sub_DllPuzzle_000001C0(m_4->m_28, m_24);
        m_24 = 0;
        sub_DllPuzzle_00007154(this);
    }
}
