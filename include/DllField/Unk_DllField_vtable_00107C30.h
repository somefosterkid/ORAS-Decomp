// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107C30_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107C30_H

#include "types.h"
#include "Unk_main_vtable_005DED60.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_DllField_vtable_0010916C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00107C30_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);
};

// module DllField; vtable of 10 slots
// RTTI: ...::Move3DModel
//   base ...::BaseMotionCharacter at +0x0 (Unk_main_vtable_005DED60)
// a pointer the destructor clears
struct Unk_DllField_107C30_Ref {
    const void *m_0;
    ~Unk_DllField_107C30_Ref() { m_0 = 0; }
};

class Unk_DllField_vtable_00107C30 : public Unk_main_vtable_005DED60 {
public:
    virtual ~Unk_DllField_vtable_00107C30();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual bool vf6(u32 index);  // slot 6: play motion index (no f32: s0 is not set at its calls, DllField 0x0003B330, 0x0003BC08)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    u8 unk_1A8[0x4];  // g6t1001: the base is 0x1A8 bytes
    Unk_DllField_vtable_00107C30_Poly *m_1ac;  // +0x1ac, 1 fn, slots called 0x4
    u8 m_1b0;  // +0x1b0, 1 fn
    u8 unk_1B1[0x3];
    Unk_DllField_107C30_Ref m_1b4;  // set to data_DllField_000F6FB8 by the constructor
    void * m_1b8;  // +0x1b8, 1 fn
    void * m_1bc;  // +0x1bc, 1 fn
    u8 m_1c0;  // +0x1c0, 1 fn
    u8 m_1c1;  // +0x1c1, 1 fn
    u8 unk_1C2[0x2];
    u32 m_1c4;  // +0x1c4, 1 fn
    u32 m_1c8;  // +0x1c8, 1 fn
    u32 m_1cc;  // +0x1cc, 1 fn
    u32 m_1d0;  // +0x1d0, 1 fn
    u32 m_1d4;  // +0x1d4, 1 fn
    u8 m_1d8;  // +0x1d8, 1 fn
    u8 unk_1D9[0x7];
    u8 m_1e0;  // +0x1e0, 1 fn
    u8 unk_1E1[0x3];
    u32 m_1e4;  // +0x1e4, 1 fn
    f32 m_1e8;  // +0x1e8, 1 fn
    f32 m_1ec;  // +0x1ec, 1 fn
    f32 m_1f0;  // +0x1f0, 1 fn
    Unk_DllField_vtable_0010916C m_1f4;  // 0x60 bytes, destroyed after m_254
    Unk_main_vtable_005DDC24 m_254;
    u8 m_270;  // +0x270, 1 fn
    u8 m_271;  // +0x271, 1 fn
    u8 unk_272[0xa];
    u8 m_27c;  // +0x27c, 1 fn
    u8 unk_27D[0x69];
    s8 m_2e6;  // +0x2e6, 1 fn
};

// 32-bit layout: at least 0x2e7 bytes (highest member seen); allocation sites disagree or are absent
#endif
