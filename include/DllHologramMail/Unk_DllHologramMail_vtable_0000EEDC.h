// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EEDC_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EEDC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF24C_Poly;  // classgrow: pointee of a member
struct Unk_DllHologramMail_vtable_0000EEDC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

class Unk_main_struct_0034B0D0;

// module DllHologramMail; vtable of 17 slots
// RTTI: ...::TouchbarView
//   base app::ui::UITouchBarView at +0x0 (Unk_main_vtable_005DCC80)
//   base ...::UITouchBarListener at +0x84
// secondary vptr at +0x74 (vtable DllHologramMail:0000EF28, 7 slots)
// secondary vptr at +0x84 (vtable DllHologramMail:0000EF4C, 3 slots)
class Unk_DllHologramMail_EEDC_Head {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllHologramMail_EEDC_Head();  // slots 5,6
    virtual s32 vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    u8 unk_4[0xc];
    Unk_main_struct_0034B0D0 *m_10;  // +0x10, 1 fn  // fieldinfer: was u32, 5 fn (asm)
    Unk_DllHologramMail_vtable_0000EEDC_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    Unk_main_vtable_005DF24C_Poly *m_5c;  // classgrow: game access sites: was void *
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u8 unk_74[0x4];
    void * m_78;  // +0x78, 3 fn
    u8 unk_7C[0x8];
};

// ...::UITouchBarListener, the base at +0x84
struct Unk_DllHologramMail_TouchBarListener {
    virtual void vfL0();
};

class Unk_DllHologramMail_vtable_0000EEDC : public Unk_DllHologramMail_EEDC_Head,
                                            public Unk_DllHologramMail_TouchBarListener {
public:
    virtual ~Unk_DllHologramMail_vtable_0000EEDC();
    void * m_88;  // +0x88, 1 fn
    u32 m_8c;  // +0x8c, 2 fn
    void *m_90;  // +0x90, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u32 m_94;  // +0x94, classgrow: game access sites
    u8 m_98;  // +0x98, 2 fn
    u8 unk_99[0x3];
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
