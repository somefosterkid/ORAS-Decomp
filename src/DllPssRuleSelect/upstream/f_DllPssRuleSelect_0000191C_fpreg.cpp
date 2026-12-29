//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPssRuleSelect/unsorted/f_DllPssRuleSelect_0000191C.cpp
// file: src/main/unsorted/f_DllPssRuleSelect_0000191C__DllPssRuleSelect_0x0000191C.cpp
// Class names with Unk_ or t_ and all field names are guesses.
#include "types.h"
#include "DllPssRuleSelect/upstream/f_DllPssRuleSelect_0000191C_classes.h"

//! DllPssRuleSelect:0x0000191C f_DllPssRuleSelect_0000191C
extern "C" {
Unk_Heap* f_DllPssRuleSelect_00000270(u32 id);
void f_DllPssRuleSelect_00000278(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllPssRuleSelect_00000280(u32 size, Unk_Heap* heap);
void f_DllPssRuleSelect_00000288(u32 a0);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllPssRuleSelect_00000280(size, heap); }

extern "C" void f_DllPssRuleSelect_0000191C(Unk_ScreenWork_f_DllPssRuleSelect_0000191C* work) {
    Unk_Heap* second = f_DllPssRuleSelect_00000270(9);
    Unk_Heap* first = f_DllPssRuleSelect_00000270(0xED);
    f_DllPssRuleSelect_00000278(&work->m_param, first, second, 0xC3, 0x10000, 0xC4, 0xF8000);
    work->m_screen = new (work->m_heap) t_DllPssRuleSelect_00001FEC(&work->m_param, work->m_info->unk_0, work->m_info->unk_4, work->m_info->unk_8, work->unk_28, work->m_info->unk_24);
    work->m_screen->m_owner = work;
    work->m_screen->vf20();
    f_DllPssRuleSelect_00000288(1);
    work->m_ready = true;
}

