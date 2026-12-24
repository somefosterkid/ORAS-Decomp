//@flags: fpreg
//! DllPuzzle:0x000012C4 _ZN29Unk_DllPuzzle_vtable_0000F480D0Ev
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F480.h"
#include "proto/sub_0010E060.h"
#include "proto/sub_0010A350.h"
extern "C" void sub_DllPuzzle_00007154(Unk_DllPuzzle_vtable_0000F4A8 *self);

__forceinline Unk_DllPuzzle_vtable_0000F4A8::~Unk_DllPuzzle_vtable_0000F4A8() {
    sub_DllPuzzle_00007154(this);
    sub_0010A350(sub_0010E060(m_4->m_14), 0x12);
}

Unk_DllPuzzle_vtable_0000F480::~Unk_DllPuzzle_vtable_0000F480() {
    if (m_24 != 0) {
        m_24->vf4();
        delete m_24;
        m_24 = 0;
        sub_DllPuzzle_00007154(this);
    }
}
