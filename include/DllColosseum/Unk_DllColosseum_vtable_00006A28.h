// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_00006A28_H
#define INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_00006A28_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllColosseum_vtable_00006A28_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

// module DllColosseum; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllColosseum_vtable_00006A28 {
public:
    Unk_DllColosseum_vtable_00006A28();  // ctor DllColosseum:000052B8 DllColosseum:00005324
    virtual ~Unk_DllColosseum_vtable_00006A28();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 4 fn
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 2 fn
    Unk_DllColosseum_vtable_00006A28_Poly *m_24;  // +0x24, 2 fn, slots called 0x20
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
