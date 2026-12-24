// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_00019568_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_00019568_H

#include <stddef.h>
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"


// module DllSparring; vtable of 50 slots
// RTTI: ...::SparringEffectActor
//   base actor::ActorBase at +0x0 (Unk_DllSparring_vtable_000198A8)
struct Unk_main_Heap;
extern "C" void *sub_001235A8(u32 size, Unk_main_Heap *heap);  // the heap alloc (imported from code.bin)

class Unk_DllSparring_vtable_00019568 : public Unk_DllSparring_vtable_000198A8 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    Unk_DllSparring_vtable_00019568() {}  // inline in the factory DllSparring:00010D54
    u8 unk_10[0x94];  // to 0xA4, the size the factory allocates
    virtual ~Unk_DllSparring_vtable_00019568();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (overrides the base)
};

// 32-bit layout: at least 0xa8 bytes (highest member seen); allocation sites disagree or are absent
#endif
