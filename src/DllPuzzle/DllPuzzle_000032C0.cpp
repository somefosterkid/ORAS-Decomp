//! DllPuzzle:0x000032C0 _ZN29Unk_DllPuzzle_vtable_0000F4F0D1Ev
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F4F0.h"
#include "DllPuzzle/sub_DllPuzzle_00000470.h"
#include "DllPuzzle/sub_DllPuzzle_00000478.h"

Unk_DllPuzzle_vtable_0000F4F0::~Unk_DllPuzzle_vtable_0000F4F0()
{
    void *mgr = m_c->m_1c;
    sub_DllPuzzle_00000470(mgr, m_3c);
    sub_DllPuzzle_00000478(mgr, m_44);
    sub_DllPuzzle_00000478(mgr, m_40);
}
