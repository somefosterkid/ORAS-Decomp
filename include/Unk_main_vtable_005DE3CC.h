// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE3CC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE3CC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE3CC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 11 slots
class Unk_main_vtable_005DE3CC {
public:
    virtual ~Unk_main_vtable_005DE3CC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    u32 m_4;  // +0x4, 3 fn
    Unk_main_vtable_005DE3CC_Poly *m_8;  // +0x8, 3 fn, slots called 0x4
    u32 m_c;  // +0xc, 1 fn
    Unk_main_vtable_005DE3CC_Poly *m_10;  // +0x10, 1 fn, slots called 0x1c
    void * m_14;  // +0x14, 1 fn
    u8 unk_18[0x6];
    u8 m_1e;  // +0x1e, 1 fn
    u8 m_1f;  // +0x1f, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 m_21;  // +0x21, 1 fn
    u8 unk_22[0x1];
    u8 m_23;  // +0x23, 1 fn
    u8 unk_24[0x5];
    u8 m_29;  // +0x29, 1 fn
    u8 m_2a;  // +0x2a, 1 fn
    u8 m_2b;  // +0x2b, 1 fn
    u8 m_2c;  // +0x2c, 1 fn
    u8 m_2d;  // +0x2d, 1 fn
    u8 unk_2E[0x2];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u8 m_3c;  // +0x3c, 1 fn
    u8 unk_3D[0x53];
    s8 m_90;  // +0x90, 1 fn
    s8 m_91;  // +0x91, 2 fn
    u8 unk_92[0x2];
    u8 m_94;  // +0x94, 2 fn
};

// 32-bit layout: at least 0x95 bytes (highest member seen); allocation sites disagree or are absent
#endif
