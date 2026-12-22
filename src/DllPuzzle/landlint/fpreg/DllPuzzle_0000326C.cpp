//@flags: fpreg
#include "types.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F4F0.h"

//! DllPuzzle:0x0000326C _ZN29Unk_DllPuzzle_vtable_0000F4F0D0Ev
Unk_DllPuzzle_vtable_0000F4F0::~Unk_DllPuzzle_vtable_0000F4F0()
{
    void* res = m_c->m_1c;
    sub_00139404(res, m_3c);
    sub_00372174(res, m_44);
    sub_00372174(res, m_40);
}
