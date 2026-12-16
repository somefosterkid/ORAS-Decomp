// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTRADELISTVTABLE_0000DB84_H
#define INCLUDE_UNK_DLLTRADELISTVTABLE_0000DB84_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTradelistVtable_0000DB84_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
};

// module DllTradelist; vtable of 2 slots
// RTTI: netapp::tradelist::CommSystem
class Unk_DllTradelistVtable_0000DB84 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_DllTradelistVtable_0000DB84_Poly *m_4;  // +0x4, 2 fn, slots called 0x4
    u8 unk_8[0xdb8];
    Unk_DllTradelistVtable_0000DB84_Poly *m_dc0;  // +0xdc0, 2 fn, slots called 0x8
    Unk_DllTradelistVtable_0000DB84_Poly *m_dc4;  // +0xdc4, 2 fn, slots called 0x8
};

// 32-bit layout: at least 0xdc8 bytes (highest member seen); allocation sites disagree or are absent
#endif
