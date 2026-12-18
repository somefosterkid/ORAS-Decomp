// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0288_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0288_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0288_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
};

// module code.bin; vtable of 5 slots
// RTTI: ...::P2P_ConnectionManager
//   base xynet::XyNetInterface at +0x0
class Unk_main_vtable_005E0288 {
public:
    virtual ~Unk_main_vtable_005E0288();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u32 m_4;  // +0x4, 5 fn
    u32 m_8;  // +0x8, 3 fn
    Unk_main_vtable_005E0288_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    Unk_main_vtable_005E0288_Poly *m_10;  // +0x10, 1 fn, slots called 0x8
    Unk_main_vtable_005E0288_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    Unk_main_vtable_005E0288_Poly *m_24;  // +0x24, 2 fn, slots called 0x8
    void * m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 3 fn
    u32 m_34;  // +0x34, 3 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 2 fn
    u32 m_4c;  // +0x4c, 2 fn
    u32 m_50;  // +0x50, 3 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0xa4];
    u32 m_fc;  // +0xfc, 2 fn
    void * m_100;  // +0x100, 1 fn
    u8 m_104;  // +0x104, 1 fn
    u8 m_105;  // +0x105, 1 fn
    s8 m_106;  // +0x106, 2 fn
    u8 m_107;  // +0x107, 2 fn
    u8 m_108;  // +0x108, 3 fn
    u8 m_109;  // +0x109, 1 fn
    u8 unk_10A[0x7];
    u8 m_111;  // +0x111, 1 fn
    u8 m_112;  // +0x112, 1 fn
    u8 m_113;  // +0x113, 1 fn
};

// 32-bit layout: at least 0x114 bytes (highest member seen); allocation sites disagree or are absent
#endif
