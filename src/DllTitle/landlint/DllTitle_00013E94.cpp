//! DllTitle:0x00013E94 sub_DllTitle_00013E94
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F0C8.h"


extern "C" u32 sub_DllTitle_00013E94(Unk_DllTitle_vtable_0001F0C8 *self, Unk_DllTitle_VideoHeap *heap, const Unk_DllTitle_VideoInfo *first, const Unk_DllTitle_VideoInfo *second)
{
    if (heap == 0) return 0;
    self->m_4 = heap;
    self->m_8 = first;
    self->m_c = second;
    return 1;
}
