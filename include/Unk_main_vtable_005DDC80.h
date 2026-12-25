// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t4250), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDC80_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDC80_H

#include "types.h"
#include "HeapNew.h"


struct Unk_HeapContext_00399B0C {
    u32 m_0;
    Unk_main_Heap *m_heap;  // +0x4
};

// module code.bin; vtable of 2 slots
// RTTI: ...::H3dAnimationManager
class Unk_main_vtable_005DDC80 {
public:
    Unk_main_vtable_005DDC80() : m_4(0), m_8(0) {}
    static __forceinline void *Allocate(Unk_main_Heap *heap, const u32 &size) {
        return sub_0012BB30(heap, size, heap->vf7(), 1);
    }
    static __forceinline void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return Allocate(heap, size);
    }
    virtual ~Unk_main_vtable_005DDC80();  // slots 0,1
    u32 m_4;  // +0x4, 2 fn
    void * m_8;  // +0x8, 2 fn
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
