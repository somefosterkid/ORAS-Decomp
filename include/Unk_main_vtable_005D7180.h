// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7180_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7180_H

#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7180_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 13 slots
// RTTI: ...::JobStartNATSession
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005D7180 : public Unk_main_vtable_005D6B90 {
public:
    virtual ~Unk_main_vtable_005D7180();  // slots 0,1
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
    u8 unk_20[0x2];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x25];
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0xe0];
    Unk_main_vtable_005D7180_Poly *m_138;  // +0x138, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x13c bytes (highest member seen); allocation sites disagree or are absent
#endif
