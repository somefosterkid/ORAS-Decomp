// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTRADELISTVTABLE_0000DC68_H
#define INCLUDE_UNK_DLLTRADELISTVTABLE_0000DC68_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTradelistVtable_0000DC68_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllTradelist; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_DllTradelistVtable_0000DC68 {
public:
    Unk_DllTradelistVtable_0000DC68();  // ctor DllTradelist:000051B0 DllTradelist:00005298
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0 (parameters: lower bound from code)
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound from code)
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual ~Unk_DllTradelistVtable_0000DC68();  // slots 4,5
    Unk_DllTradelistVtable_0000DC68_Poly *m_4;  // +0x4, 5 fn, slots called 0x10
    void * m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 2 fn
    u32 m_14;  // +0x14, 1 fn
    u8 m_18;  // +0x18, 2 fn
    u8 unk_19[0x3];
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u8 unk_24[0x100];
    u8 m_124;  // +0x124, 1 fn
    u8 unk_125[0x260f];
    void * m_2734;  // +0x2734, 1 fn
    u8 unk_2738[0x4];
    u32 m_273c;  // +0x273c, 2 fn
    u8 unk_2740[0x524];
    void * m_2c64;  // +0x2c64, 1 fn
};

// 32-bit layout: at least 0x2c68 bytes (highest member seen); allocation sites disagree or are absent
#endif
