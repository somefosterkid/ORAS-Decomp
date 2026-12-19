// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_000069C4_H
#define INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_000069C4_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllColosseum_vtable_000069C4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllColosseum; vtable of 12 slots
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
class Unk_DllColosseum_vtable_000069C4 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllColosseum_vtable_000069C4();  // slots 5,6
    void f_DllColosseum_000022FC();
    void f_DllColosseum_000024D8(int mode);
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    u8 unk_74[0x4];
    u32 m_78;
    Unk_DllColosseum_vtable_000069C4_Poly *m_7c;  // +0x7c, 2 fn, slots called 0x4
    Unk_DllColosseum_vtable_000069C4_Poly *m_80;  // +0x80, 2 fn, slots called 0x4
    Unk_DllColosseum_vtable_000069C4_Poly *m_84;  // +0x84, 2 fn, slots called 0x4
    Unk_DllColosseum_vtable_000069C4_Poly *m_88;  // +0x88, 2 fn, slots called 0x4
    void * m_8c;  // +0x8c, 1 fn
    u32 m_90[4];
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x3];
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 1 fn
    u8 m_ac;  // +0xac, 1 fn
    u8 m_ad;  // +0xad, 1 fn
    u8 m_ae;  // +0xae, 1 fn
    u8 m_af;  // +0xaf, 1 fn
    u8 unk_B0[0x5];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x2a];
    u8 m_e0;  // +0xe0, 1 fn
};

// 32-bit layout: at least 0xe1 bytes (highest member seen); allocation sites disagree or are absent
#endif
