// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D84E8_H
#define INCLUDE_UNK_MAIN_VTABLE_005D84E8_H

#include "types.h"
#include "Unk_main_vtable_005DAD0C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D84E8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1);
    virtual void vf11();
    virtual void vf12(u32 a1);
};

// module code.bin; vtable of 13 slots
// RTTI: ...::JobProcessJoinRequest
//   base ...::StepSequenceJob at +0x0
class Unk_main_vtable_005D84E8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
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
    virtual void vf12();  // slot 12
    u8 unk_4[0x1e];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x25];
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x10];
    u8 m_68;  // +0x68, 1 fn
    u8 unk_69[0x3];
    Unk_main_vtable_005D84E8_Poly *m_6c;  // +0x6c, 3 fn, slots called 0x28,0x30
    Unk_main_vtable_005D84E8_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
    Unk_main_vtable_005D84E8_Poly *m_74;  // +0x74, 2 fn, slots called 0x4
    u8 unk_78[0x4];
    Unk_main_vtable_005DAD0C *m_7c;  // +0x7c, 4 fn
    u32 m_80;  // +0x80, 3 fn
    u8 m_84;  // +0x84, 1 fn
    u8 unk_85[0x3];
    Unk_main_vtable_005D84E8_Poly *m_88;  // +0x88, 2 fn, slots called 0x4
    u8 unk_8C[0xc];
    u8 m_98;  // +0x98, 2 fn
};

// 32-bit layout: at least 0x99 bytes (highest member seen); allocation sites disagree or are absent
#endif
