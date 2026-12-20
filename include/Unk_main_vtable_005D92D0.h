// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D92D0_H
#define INCLUDE_UNK_MAIN_VTABLE_005D92D0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D92D0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class Unk_main_vtable_005DDC08;

// module code.bin; vtable of 23 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005D92D0 {
public:
    virtual ~Unk_main_vtable_005D92D0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20(u32 a1, u32 a2, u32 a3);  // slot 20 (parameters: lower bound from code)
    virtual void vf21();  // slot 21
    virtual void vf22(u32 a1, u32 a2, u32 a3);  // slot 22 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x8];
    void * m_10;  // +0x10, 1 fn
    u16 m_14;  // +0x14, 3 fn
    u8 unk_16[0x2];
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0xc];
    Unk_main_vtable_005D92D0_Poly *m_28;  // +0x28, 3 fn, slots called 0x14,0x18
    u32 m_2c;  // +0x2c, 2 fn
    u8 unk_30[0x10];
    void * m_40;  // +0x40, 1 fn
    Unk_main_vtable_005DDC08 *m_44;  // +0x44, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_48[0x8];
    void * m_50;  // +0x50, 2 fn
    u8 unk_54[0xc];
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
