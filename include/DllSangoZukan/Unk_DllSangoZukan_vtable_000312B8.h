// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_000312B8_H
#define INCLUDE_UNK_DLLSANGOZUKAN_VTABLE_000312B8_H

#include "types.h"
#include "HeapNew.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);


// an entry of the list at +0x4 (heap allocated, freed by the destructor)
struct Unk_DllSangoZukan_vtable_000312B8_Node {
    u8 unk_0[0x28];
    Unk_DllSangoZukan_vtable_000312B8_Node *m_next;  // +0x28
};

// module DllSangoZukan; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
class Unk_DllSangoZukan_vtable_000312B8 {
public:
    // the module import stub of the game's allocating new (sub_001235A8)
    void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_DllSangoZukan_00000210(size, heap); }
    Unk_DllSangoZukan_vtable_000312B8() : m_4(0), m_8(0), m_c(0) {}
    virtual ~Unk_DllSangoZukan_vtable_000312B8();  // slots 0,1
    Unk_DllSangoZukan_vtable_000312B8_Node *m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 3 fn
};

// 32-bit layout: 0x10 bytes (allocation in DllSangoZukan:000179FC)
#endif
