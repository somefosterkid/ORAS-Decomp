// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_000069C4_H
#define INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_000069C4_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DCD20.h"
struct Unk_sub_0041DCF8_Arg1;
// the argument pair of the record at +0x78
struct Unk_DllColosseum_vtable_000069C4_Pair {
    s32 m_0;
    s32 m_4;
};
struct Unk_DllColosseum_vtable_000069C4_78 {
    u32 m_0;
    Unk_DllColosseum_vtable_000069C4_Pair m_4;
};

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllColosseum_vtable_000069C4_Poly {
    virtual ~Unk_DllColosseum_vtable_000069C4_Poly();  // slots 0,1 (D1,D0)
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
    void f_DllColosseum_00002420(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    u8 unk_74[0x4];
    Unk_DllColosseum_vtable_000069C4_78 *m_78;
    Unk_DllColosseum_vtable_000069C4_Poly *m_7c;  // +0x7c, 2 fn, slots called 0x4
    Unk_DllColosseum_vtable_000069C4_Poly *m_80;  // +0x80, 2 fn, slots called 0x4
    Unk_main_vtable_005DCD20_Obj *m_84;  // +0x84, 2 fn, slots called 0x4
    Unk_DllColosseum_vtable_000069C4_Poly *m_88;  // +0x88, 2 fn, slots called 0x4
    Unk_DllColosseum_vtable_000069C4_Poly *m_8c;  // +0x8c, 1 fn
    Unk_sub_0041DCF8_Arg1 *m_90[4];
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
    u8 m_e1;
};

// 32-bit layout: at least 0xe1 bytes (highest member seen); allocation sites disagree or are absent
#endif
