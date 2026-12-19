// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0524_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0524_H

#include "types.h"


// module code.bin; vtable of 6 slots
// RTTI: ...::NexHttpConnection
//   base ...::HttpEventListener at +0x0
//   base ...::NexHttpResponse at +0x4 (Unk_main_vtable_005E0514)
//   base nn::nex::RootObject at +0x0
// secondary vptr at +0x4 (vtable code.bin:005E0354, 2 slots)
class Unk_main_vtable_005E0524 {
public:
    virtual ~Unk_main_vtable_005E0524();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x8];
    void *m_18;  // +0x18, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_1C[0x1300];
    u32 m_131c;  // +0x131c, 1 fn
    u8 unk_1320[0x204];
    u32 m_1524;  // +0x1524, 1 fn
};

// 32-bit layout: at least 0x1528 bytes (highest member seen); allocation sites disagree or are absent
#endif
