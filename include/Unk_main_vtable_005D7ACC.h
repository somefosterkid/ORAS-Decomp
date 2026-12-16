// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7ACC_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7ACC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7ACC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 9 slots
// RTTI: nn::nex::PRUDPMessageSelector; base nn::nex::PRUDPMessageInterface at +0x0; base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D7ACC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, f32 f0, f32 f1, f32 f2, f32 f3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, f32 f0, f32 f1, f32 f2, f32 f3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, f32 f0, f32 f1, f32 f2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1);  // slot 8 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 5 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x4];
    Unk_main_vtable_005D7ACC_Poly *m_10;  // +0x10, 4 fn, slots called 0x4
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
