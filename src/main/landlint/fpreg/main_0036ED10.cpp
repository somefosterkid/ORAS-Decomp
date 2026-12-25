//@flags: fpreg
//! 0x0036ED10 sub_main_0036ED10
#include "types.h"
#include "main/Unk_main_struct_003A17E0.h"
#include "main/sub_main_0036E920.h"
#include "main/Unk_main_0049A658.h"

extern "C" s32 sub_main_0036ED10(Unk_main_0039DAACArc *arc, Unk_main_Heap *heap, u32 index, void *buffer, s32 a4, s32 a5, s32 a6) {
    Unk_main_0039DAACInfo info;
    sub_main_0012894C(arc, index, &info);
    return sub_main_0036E920(&arc->m_8, heap, arc->m_30, info.m_8, info.size, info.size, buffer, a4, a5, a6);
}
