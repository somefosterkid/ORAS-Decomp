//@flags: fpreg
//! 0x0036ED74 sub_main_0036ED74
#include "types.h"
#include "main/Unk_main_struct_003A17E0.h"
#include "main/sub_main_0036E920.h"
#include "main/sub_main_0036ED74.h"

extern "C" s32 sub_main_0036ED74(Unk_main_0039DAACArc *arc, Unk_main_Heap *heap, u32 index, s32 offset, s32 size, void *buffer, s32 priority, s32 a7, s32 a8) {
    Unk_main_0039DAACInfo info;
    sub_main_0012894C(arc, index, &info);
    return sub_main_0036E920(&arc->m_8, heap, arc->m_30, info.m_8 + offset, size, size, buffer, priority, a7, a8);
}
