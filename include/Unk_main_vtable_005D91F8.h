// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D91F8_H
#define INCLUDE_UNK_MAIN_VTABLE_005D91F8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D91F8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 12 slots
// RTTI: (long name, see classgraph.json)
//   base nn::nex::Job at +0x0
class Unk_main_vtable_005D91F8 {
public:
    virtual ~Unk_main_vtable_005D91F8();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    u8 unk_4[0x37];
    u8 m_3b;  // +0x3b, 1 fn
    u8 unk_3C[0x7c];
    u32 m_b8;  // +0xb8, 1 fn
    Unk_main_vtable_005D91F8_Poly *m_bc;  // +0xbc, 1 fn, slots called 0x4
    Unk_main_vtable_005D91F8_Poly *m_c0;  // +0xc0, 1 fn, slots called 0x4
    u8 unk_C4[0xdc];
    void * m_1a0;  // +0x1a0, 1 fn
    u8 unk_1A4[0x4];
    void * m_1a8;  // +0x1a8, 1 fn
    void * m_1ac;  // +0x1ac, 1 fn
    u32 m_1b0;  // +0x1b0, 1 fn
    u32 m_1b4;  // +0x1b4, 1 fn
    void * m_1b8;  // +0x1b8, 1 fn
    u32 m_1bc;  // +0x1bc, 1 fn
    u8 unk_1C0[0xf0];
    u32 m_2b0;  // +0x2b0, 1 fn
    u32 m_2b4;  // +0x2b4, 1 fn
    Unk_main_vtable_005D91F8_Poly *m_2b8;  // +0x2b8, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x2bc bytes (highest member seen); allocation sites disagree or are absent
#endif
