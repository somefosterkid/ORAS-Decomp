// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010806C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010806C_H

#include "types.h"
#include "Unk_main_vtable_005DED60.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010806C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module DllField; vtable of 10 slots
// RTTI: ...::Move3DSubObject
//   base ...::BaseMotionCharacter at +0x0 (Unk_main_vtable_005DED60)
class Unk_DllField_vtable_0010806C : public Unk_main_vtable_005DED60 {
public:
    virtual ~Unk_DllField_vtable_0010806C();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, f32 f0);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    u8 unk_178[0x38];
    Unk_DllField_vtable_0010806C_Poly *m_1b0;  // +0x1b0, 1 fn, slots called 0x4
    u8 m_1b4;  // +0x1b4, 1 fn
    u8 unk_1B5[0x7];
    void * m_1bc;  // +0x1bc, 1 fn
    void * m_1c0;  // +0x1c0, 1 fn
    u32 m_1c4;  // +0x1c4, 1 fn
    u32 m_1c8;  // +0x1c8, 1 fn
    u8 unk_1CC[0x302];
    u8 m_4ce;  // +0x4ce, 1 fn
    u8 unk_4CF[0x49];
    u8 m_518;  // +0x518, 1 fn
    u8 unk_519[0xd];
    s8 m_526;  // +0x526, 1 fn
};

// 32-bit layout: at least 0x527 bytes (highest member seen); allocation sites disagree or are absent
#endif
