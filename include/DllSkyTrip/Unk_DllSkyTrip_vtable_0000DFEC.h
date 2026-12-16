// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFEC_H
#define INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFEC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSkyTrip_vtable_0000DFEC_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllSkyTrip; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllSkyTrip_vtable_0000DFEC {
public:
    Unk_DllSkyTrip_vtable_0000DFEC();  // ctor DllSkyTrip:0000BF68
    virtual ~Unk_DllSkyTrip_vtable_0000DFEC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 3 fn
    u8 unk_18[0xa4];
    u32 m_bc;  // +0xbc, 1 fn
    u32 m_c0;  // +0xc0, 1 fn
    Unk_DllSkyTrip_vtable_0000DFEC_Poly *m_c4;  // +0xc4, 1 fn, slots called 0x4
    Unk_DllSkyTrip_vtable_0000DFEC_Poly *m_c8;  // +0xc8, 1 fn, slots called 0x4
    Unk_DllSkyTrip_vtable_0000DFEC_Poly *m_cc;  // +0xcc, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0xd0 bytes (highest member seen); allocation sites disagree or are absent
#endif
