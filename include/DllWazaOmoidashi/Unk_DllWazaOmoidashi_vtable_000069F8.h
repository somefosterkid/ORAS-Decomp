// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_000069F8_H
#define INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_000069F8_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllWazaOmoidashi_vtable_000069F8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    u8 pad_4[0x90];
    s32 m_94;  // +0x94, landlint_m2c owner fold
    s32 m_98;  // +0x98, landlint_m2c owner fold
    u8 pad_9C[0x18];
    u8 m_b4;  // +0xb4, landlint_m2c owner fold
    u8 pad_B5[0x3];
    u8 m_b8;  // +0xb8, landlint_m2c owner fold
    u8 pad_B9[0x3];
};

// module DllWazaOmoidashi; vtable of 12 slots
// RTTI: ...::ParentView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
class Unk_DllWazaOmoidashi_vtable_000069F8 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllWazaOmoidashi_vtable_000069F8();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    u8 unk_74[0x4];
    Unk_DllWazaOmoidashi_vtable_000069F8_Poly *m_78;  // +0x78, 2 fn, slots called 0x18
    Unk_DllWazaOmoidashi_vtable_000069F8_Poly *m_7c;  // +0x7c, 2 fn, slots called 0x18
    Unk_DllWazaOmoidashi_vtable_000069F8_Poly *m_80;  // +0x80, 2 fn, slots called 0x18
    Unk_DllWazaOmoidashi_vtable_000069F8_Poly *m_84;  // +0x84, 2 fn, slots called 0x18
    Unk_DllWazaOmoidashi_vtable_000069F8_Poly *m_88;  // +0x88, 1 fn, slots called 0x4
    Unk_DllWazaOmoidashi_vtable_000069F8_Poly *m_8c;  // +0x8c, 1 fn, slots called 0x4
    u8 m_90;  // +0x90, 1 fn
    u8 unk_91[0x3];
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
