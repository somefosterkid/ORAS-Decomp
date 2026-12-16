// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D949C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D949C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D949C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 13 slots
// RTTI: nn::nex::JobProcessProtocolMessage; base nn::nex::JobProcessProtocolEvent at +0x0 (Unk_main_vtable_005D8F24)
class Unk_main_vtable_005D949C {
public:
    virtual ~Unk_main_vtable_005D949C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    u8 unk_4[0x38];
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 3 fn
    u8 unk_44[0x14];
    u32 m_58;  // +0x58, 2 fn
    u8 unk_5C[0x10];
    u8 m_6c;  // +0x6c, 1 fn
    u8 unk_6D[0x7];
    u32 m_74;  // +0x74, 1 fn
    u8 unk_78[0xc];
    Unk_main_vtable_005D949C_Poly *m_84;  // +0x84, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x88 bytes (highest member seen); allocation sites disagree or are absent
#endif
