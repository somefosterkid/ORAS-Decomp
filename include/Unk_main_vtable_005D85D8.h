// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D85D8_H
#define INCLUDE_UNK_MAIN_VTABLE_005D85D8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D85D8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module code.bin; vtable of 22 slots
// RTTI: nn::nex::MessageDeliveryServer; base nn::nex::_Proto_MessageDeliveryProtocolServer at +0x0
class Unk_main_vtable_005D85D8 {
public:
    Unk_main_vtable_005D85D8();  // ctor code.bin:00161C74 code.bin:0023C34C
    virtual ~Unk_main_vtable_005D85D8();  // slots 0,1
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
    virtual void vf21(u32 a1);  // slot 21 (parameters: lower bound from code)
    u8 unk_4[0x10];
    u16 m_14;  // +0x14, 3 fn
    u8 unk_16[0x2];
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0xc];
    Unk_main_vtable_005D85D8_Poly *m_28;  // +0x28, 2 fn, slots called 0x14,0x18
    u32 m_2c;  // +0x2c, 2 fn
    u8 unk_30[0x10];
    Unk_main_vtable_005D85D8_Poly *m_40;  // +0x40, 3 fn, slots called 0x8
    u8 unk_44[0x50];
    u32 m_94;  // +0x94, 1 fn
};

// 32-bit layout: at least 0x98 bytes (highest member seen); allocation sites disagree or are absent
#endif
