// typeinfer: was generated; edited by hand since, no longer regenerated. Was: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONTESTVTABLE_000150B0_H
#define INCLUDE_UNK_DLLCONTESTVTABLE_000150B0_H

#include "types.h"


// module DllContest; vtable of 6 slots
// RTTI: ...::ApParticleManager
//   base (long name, see classgraph.json) at +0x0
#include "DllContest/ContestApParticle.h"
#include "Vec3.h"

class Unk_DllContestVtable_000150B0 {
public:
    Unk_DllContestVtable_000150B0();  // ctor DllContest:000064DC
    virtual ~Unk_DllContestVtable_000150B0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    ContestApOwner *m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    ContestApResource *m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    ContestApParticle *m_14[38];  // +0x14: the emitters, m_ac of them
    u32 m_ac;  // +0xac, 1 fn
    u32 m_b0;  // +0xb0, 1 fn
    u32 m_b4;  // +0xb4, 1 fn
    u32 m_b8;  // +0xb8, 1 fn
    u32 m_bc;  // +0xbc, 1 fn
    f32 m_c0;  // +0xc0, 1 fn
    f32 m_c4;  // +0xc4, 1 fn
    f32 m_c8;  // +0xc8, 1 fn
    u32 m_cc;  // +0xcc, 1 fn
    u8 m_d0;  // +0xd0, 1 fn
    u8 unk_D1[0x3];
    u32 m_d4;  // +0xd4, 1 fn
    f32 m_d8;  // +0xd8, 1 fn
    Vec3 m_dc;  // +0xdc, the position of the second emitter
    u32 m_e8;  // +0xe8, 2 fn
};

// 32-bit layout: at least 0xec bytes (highest member seen); allocation sites disagree or are absent
#endif
