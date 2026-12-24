// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_000197D8_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_000197D8_H

#include "types.h"
#include <stddef.h>
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSparring_vtable_000197D8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1, u32 a2);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18(u32 a1, u32 a2);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(u32 a1, u32 a2);
    virtual void vf23();
    virtual void vf24(u32 a1, u32 a2);
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42(u32 a1, u32 a2, u32 a3);
};

extern "C" u8 *sub_DllSparring_00000180(u32 size, void *heap);
// module DllSparring; vtable of 50 slots
// RTTI: ...::SparringParticleActor
//   base actor::ActorBase at +0x0 (Unk_DllSparring_vtable_000198A8)
class Unk_DllSparring_vtable_000197D8 : public Unk_DllSparring_vtable_000198A8 {
public:
    static void *operator new(size_t size, void *heap) throw() { return sub_DllSparring_00000180(size, heap); }
    // inlined into the factory DllSparring:00010FCC
    Unk_DllSparring_vtable_000197D8() : m_a4(0x3c), m_a8(0), m_ac(-1), m_b0(-1), m_b4(0) {}
    virtual ~Unk_DllSparring_vtable_000197D8();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (overrides the base)
    virtual void vf37();  // slot 37 (overrides the base)
    u8 unk_10[0x94];  // the rest of actor::ActorBase (set by its constructor)
    s32 m_a4;         // +0xa4
    Unk_DllSparring_vtable_000197D8_Poly *m_a8;  // +0xa8, 1 fn, slots called 0x34,0x48,0x58,0x60,0xa8
    s32 m_ac;  // +0xac, 1 fn
    s32 m_b0;  // +0xb0
    u8 m_b4;   // +0xb4, 1 fn
};

// 32-bit layout: at least 0xb5 bytes (highest member seen); allocation sites disagree or are absent
#endif
