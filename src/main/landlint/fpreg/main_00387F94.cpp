//@flags: fpreg
//! 0x00387F94 sub_main_00387F94
#include "main/Unk_sub_00387264.h"

extern "C" void sub_main_00387F94(Unk_sub_00387264 *self, Unk_main_HeapOwner4 *a, Unk_main_HeapOwner4 *b, s32 a3, Unk_sub_00387264_Params params)
{
    if (self->m_84 == 0) return;
    if (self->m_90 == 0) {
        if (a == 0) return;
        Unk_main_Heap *heap = a->m_4;
        self->m_90 = new (heap) Unk_main_vtable_005DDBD0;
        sub_main_0037DC8C(self->m_90, a, b, self, self->m_84, self->m_88, self->m_8c);
        if (self->m_90 == 0) return;
    }
    sub_main_0037E5A0(self->m_90, a, b, a3, params);
}
