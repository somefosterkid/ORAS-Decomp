// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_000193C8_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_000193C8_H

#include <stddef.h>
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"


// module DllSparring; vtable of 50 slots
// RTTI: ...::SparringEnemyActor
//   base actor::ActorBase at +0x0 (Unk_DllSparring_vtable_000198A8)
struct Unk_main_Heap;
extern "C" void *sub_001235A8(u32 size, Unk_main_Heap *heap);  // the heap alloc (imported from code.bin)

// the element of the array at +0xd8
struct Unk_DllSparring_00014268 {
    Unk_DllSparring_00014268();  // ctor DllSparring:00014268
    u8 unk_0[8];
};

class Unk_DllSparring_vtable_000193C8 : public Unk_DllSparring_vtable_000198A8 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    Unk_DllSparring_vtable_000193C8() : m_a4(0), m_a8(0), m_ac(0) {}  // inline in the factory DllSparring:00010C94
    virtual ~Unk_DllSparring_vtable_000193C8();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (overrides the base)
    u8 unk_10[0x94];
    u32 m_a4;  // +0xa4
    u32 m_a8;  // +0xa8, 1 fn
    u32 m_ac;  // +0xac, 1 fn
    u32 m_b0;  // +0xb0, 1 fn
    u32 m_b4;  // +0xb4, 1 fn
    u32 m_b8;  // +0xb8, 1 fn
    u32 m_bc;  // +0xbc, 1 fn
    u32 m_c0;  // +0xc0, 1 fn
    u8 m_c4;  // +0xc4, 1 fn
    u8 unk_C5[0x3];
    u32 m_c8;  // +0xc8, 1 fn
    u32 m_cc;  // +0xcc, 1 fn
    u32 m_d0;  // +0xd0, 1 fn
    u32 m_d4;  // +0xd4, 1 fn
    Unk_DllSparring_00014268 m_d8[10];  // +0xd8
    u32 m_128;  // +0x128, 1 fn
};

// 32-bit layout: at least 0x12c bytes (highest member seen); allocation sites disagree or are absent
#endif
