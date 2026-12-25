//@flags: fpreg
//! 0x00393588 sub_main_00393588
#include "main/Unk_main_EffectOwner_00393588.h"

extern "C" void sub_main_0037DC8C(Unk_main_vtable_005DDBD0 *obj, Unk_main_HeapOwner4 *a, Unk_main_HeapOwner4 *b,
                                  Unk_main_EffectOwner_00393588 *owner, s32 a4, s32 a5, s32 a6);
extern "C" void sub_main_0037E5A0(Unk_main_vtable_005DDBD0 *obj, Unk_main_HeapOwner4 *a, Unk_main_HeapOwner4 *b,
                                  s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

extern "C" void sub_main_00393588(Unk_main_EffectOwner_00393588 *self, Unk_main_HeapOwner4 *a, Unk_main_HeapOwner4 *b, s32 a3, unsigned long long v, s32 w)
{
    if (self->m_80 == 0) return;
    if (self->m_8c == 0) {
        Unk_main_Heap *heap = a->m_4;
        self->m_8c = new (heap) Unk_main_vtable_005DDBD0;
        sub_main_0037DC8C(self->m_8c, a, b, self, self->m_80, self->m_84, self->m_88);
        if (self->m_8c == 0) return;
    }
    sub_main_0037E5A0(self->m_8c, a, b, 0, a3, (s32)v, (s32)(v >> 0x20), w, 0);
}
