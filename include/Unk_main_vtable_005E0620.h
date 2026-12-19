// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0620_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0620_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0620_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
};

class Unk_main_vtable_005DEF8C;

// module code.bin; vtable of 10 slots
// RTTI: ...::NetSystem
//   base xynet::XyNetInterface at +0x0
//   base ...::IrConnectListener at +0x4
// secondary vptr at +0x4 (vtable code.bin:005E0460, 5 slots)
class Unk_main_vtable_005E0620 {
public:
    virtual ~Unk_main_vtable_005E0620();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1, u32 a2, u32 a3);  // slot 9 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u8 m_8;  // +0x8, 1 fn
    u8 unk_9[0x3];
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    Unk_main_vtable_005E0620_Poly *m_14;  // +0x14, 3 fn, slots called 0x4,0x8
    u32 m_18;  // +0x18, 1 fn
    u8 m_1c;  // +0x1c, 2 fn
    u8 m_1d;  // +0x1d, 1 fn
    u8 m_1e;  // +0x1e, 1 fn
    u8 m_1f;  // +0x1f, 2 fn
    u8 m_20;  // +0x20, 2 fn
    u8 unk_21[0x79b];
    u32 m_7bc;  // +0x7bc, 1 fn
    Unk_main_vtable_005E0620_Poly *m_7c0;  // +0x7c0, 1 fn, slots called 0x4
    Unk_main_vtable_005DEF8C *m_7c4;  // +0x7c4, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    Unk_main_vtable_005DEF8C *m_7c8;  // +0x7c8, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    void * m_7cc;  // +0x7cc, 1 fn
    u8 unk_7D0[0x6];
    u8 m_7d6;  // +0x7d6, 1 fn
    u8 m_7d7;  // +0x7d7, 1 fn
    u8 m_7d8;  // +0x7d8, 1 fn
    u8 m_7d9;  // +0x7d9, 1 fn
};

// 32-bit layout: at least 0x7da bytes (highest member seen); allocation sites disagree or are absent
#endif
