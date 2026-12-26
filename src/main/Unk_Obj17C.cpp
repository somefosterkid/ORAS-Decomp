//@flags: fpreg
#include "main/Unk_Obj17C.h"

// 0x002EBBF0, not matched yet (typed version: CloneOwner_002EBBF0.cpp)
u32 Unk_Obj17C::CloneSource(Unk_Heap* heap) {
    u32 result = 0;
    Unk_Block0D0* p = static_cast<Unk_Block0D0*>(heap->Alloc(sizeof(Unk_Block0D0), 4));
    if (p) {
        const Unk_Block0D0* src = m_src;
        *p = *src;
    }
    m_copy = p;
    m_14c = m_src->m_30;
    m_16c = m_src->m_50;
    return result;
}

//! 0x002EBB18 Unk_Obj17C_Create
Unk_Obj17C* Unk_Obj17C_Create(u32 arg, Unk_Heap* heap) {
    Unk_HeapPtr<Unk_Block0D0> block(sub_002EBCD8(heap, 0), heap);
    void* mem = heap->Alloc(sizeof(Unk_Obj17C), 4);
    Unk_Obj17C* light = new (mem) Unk_Obj17C(heap, block, arg);
    light->CloneSource(heap);
    return light;
}
