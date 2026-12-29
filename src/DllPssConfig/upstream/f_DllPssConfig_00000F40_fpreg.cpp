//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPssConfig/unsorted/f_DllPssConfig_00000F40.cpp
// file: src/main/unsorted/f_DllPssConfig_00000F40__DllPssConfig_0x00000F40.cpp
// Class names with Unk_ or t_ and all field names are guesses.
#include "types.h"
#include "DllPssConfig/upstream/f_DllPssConfig_00000F40_classes.h"

//! DllPssConfig:0x00000F40 f_DllPssConfig_00000F40
extern "C" {
Unk_Heap* f_DllPssConfig_00000300(u32 id);
void f_DllPssConfig_00000308(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllPssConfig_000001A0(u32 size, Unk_Heap* heap);
void f_DllPssConfig_00000310(void* a0, u32* a1);
void f_DllPssConfig_00000318(u32 a0);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllPssConfig_000001A0(size, heap); }

extern "C" void f_DllPssConfig_00000F40(Unk_ScreenWork* work) {
    Unk_Heap* second = f_DllPssConfig_00000300(0xEE);
    Unk_Heap* first = f_DllPssConfig_00000300(0xED);
    f_DllPssConfig_00000308(&work->m_param, first, second, 0x99, 0x10000, 0x9A, 0x60000);
    work->m_screen = new (work->m_heap) t_DllPssConfig_00001744(&work->m_param, work->m_info->unk_0, work->m_info->unk_4, work->m_info->unk_8);
    work->m_screen->m_owner = work;
    f_DllPssConfig_00000310(work->unk_2C, &work->unk_4);
    work->m_screen->vf20();
    f_DllPssConfig_00000318(1);
    work->m_ready = true;
}

