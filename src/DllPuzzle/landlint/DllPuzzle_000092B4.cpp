// written by tools/g6/vtdtor.py: the class destructor of a draft that stored its vtable by hand
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F520_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllPuzzle_000008C0(s32, s32);

extern s32 data_DllPuzzle_0000F520;


#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F520.h"
//! DllPuzzle:0x000092B4 _ZN29Unk_DllPuzzle_vtable_0000F520D1Ev
Unk_DllPuzzle_vtable_0000F520::~Unk_DllPuzzle_vtable_0000F520() {
    Unk_DllPuzzle_vtable_0000F520 *arg0 = (Unk_DllPuzzle_vtable_0000F520 *)((u8 *)this);

    sub_DllPuzzle_000008C0(arg0->m_c, reinterpret_cast<Unk_DllPuzzle_vtable_0000F520_4 *>(arg0->m_4)->m_34);
}
