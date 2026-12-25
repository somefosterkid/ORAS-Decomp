//@flags: fpreg
//! DllField:0x0002791C sub_DllField_0002791C
#include "types.h"
#include "DllField/FieldBatch26A74.h"

static __forceinline Unk_main_vtable_005DCC10_Poly *Make(Unk_DllField_Heap *heap, FieldObj2791C *obj, const s32 &z)
{
    return new (heap) Unk_main_vtable_005DCC10_Poly(obj->m_0, 0x17, z);
}

extern "C" void sub_DllField_0002791C(FieldObj2791C *self, Unk_DllField_Heap *heap, s32 a2, s32 a3, Unk_U32Pair pair)
{
    if (self->m_a0 == 0) {
        self->m_0 = heap;
        self->m_4 = a2;
        self->m_8 = a3;
        self->m_10 = Make(heap, self, 0);
        sub_DllField_000012D0(self->m_10, self->m_0->GetHandle34(), self->m_0);
        self->m_a4 = pair;
        self->m_a0 = 1;
    }
}
