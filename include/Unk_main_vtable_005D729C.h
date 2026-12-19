// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D729C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D729C_H

#include "types.h"
#include "Unk_main_vtable_005DAD3C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D729C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(u32 a1, u32 a2);
};

// module code.bin; vtable of 7 slots
// RTTI: ...::NATTraversalClient
//   base nn::nex::ServiceClient at +0x0
class Unk_main_vtable_005D729C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 3 fn
    u8 m_c;  // +0xc, 1 fn
    u8 unk_D[0x43];
    Unk_main_vtable_005D729C_Poly *m_50;  // +0x50, 2 fn, slots called 0x58
    u8 unk_54[0x54];
    Unk_main_vtable_005DAD3C m_a8;  // +0xa8, member object (membobj g6t1015)
};

// 32-bit layout: at least 0xac bytes (highest member seen); allocation sites disagree or are absent
#endif
