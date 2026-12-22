// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDA78_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDA78_H

#include "types.h"
#include "HeapNew.h"


// module code.bin; vtable of 3 slots
// RTTI: (long name, see classgraph.json)
//   base ...::IsVisibleModelFunctor at +0x0
class Unk_main_vtable_005DDA78 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_0012BB30(heap, size, heap->vf7(), 1); }
    Unk_main_vtable_005DDA78() : m_4(0) {}
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    void *m_4;  // +0x4
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
