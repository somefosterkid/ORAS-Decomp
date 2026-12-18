// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D71F4_H
#define INCLUDE_UNK_MAIN_VTABLE_005D71F4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D71F4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module code.bin; vtable of 13 slots
// RTTI: ...::JobTerminateDOCore
//   base ...::StepSequenceJob at +0x0
class Unk_main_vtable_005D71F4 {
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
    u8 unk_23[0x1d];
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x14];
    u32 m_6c;  // +0x6c, 4 fn
    u8 unk_70[0x4];
    Unk_main_vtable_005D71F4_Poly *m_74;  // +0x74, 2 fn, slots called 0x4
    u8 m_78;  // +0x78, 1 fn
};

// 32-bit layout: at least 0x79 bytes (highest member seen); allocation sites disagree or are absent
#endif
