// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_000192A8_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_000192A8_H

#include "types.h"
#include <stddef.h>

extern "C" void *sub_DllSparring_00000180(u32 size);
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"


// module DllSparring; vtable of 50 slots
// RTTI: ...::SparringWaveActor
//   base actor::ActorBase at +0x0 (Unk_DllSparring_vtable_000198A8)
class Unk_DllSparring_vtable_000192A8 : public Unk_DllSparring_vtable_000198A8 {
public:
    static void *operator new(size_t size) throw() { return sub_DllSparring_00000180(size); }
    Unk_DllSparring_vtable_000192A8() {}  // inlined into its factory DllSparring:00010C48
    virtual ~Unk_DllSparring_vtable_000192A8();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (overrides the base)
    f32 m_a8;  // +0xa8, 1 fn
    f32 m_ac;  // +0xac, 1 fn
    u8 unk_18[0x98];  // typeinfer: highest offset the code touches
};

// 32-bit layout: at least 0xb0 bytes (highest member seen); allocation sites disagree or are absent
#endif
