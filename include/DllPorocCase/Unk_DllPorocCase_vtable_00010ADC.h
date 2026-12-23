// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010ADC_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010ADC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_00010ADC_Poly {
    virtual void vf0(u32 a1, u32 a2, u32 a3);
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3(u32 a1);
    virtual void vf4();  // slot 4 (slotsig g6t956: game call sites)
    virtual void vf5();  // slot 5 (slotsig g6t956: game call sites)
    virtual void vf6(s32 a1, s32 a2, s32 a3);  // slot 6 (slotsig g6t956: game call sites)
    virtual s32 vf7(s32 a1, s32 a2);  // slot 7 (slotsig g6t956: game call sites)
    virtual s32 vf8(s32 a1, s32 a2);  // slot 8 (slotsig g6t956: game call sites)
    virtual void vf9();  // slot 9 (slotsig g6t956: game call sites)
    virtual void vf10(s32 a1);  // slot 10 (slotsig g6t956: game call sites)
};

// intrusive list link (sentinel at +0x128 of the case object)
struct Unk_PorocLink {
    Unk_PorocLink *next;
    Unk_PorocLink *prev;
};

// an entry of that list: the link is a second base at +0x18
struct Unk_PorocItem_Base {
    u8 unk_0[0x18];
};
class Unk_PorocItem : public Unk_PorocItem_Base, public Unk_PorocLink {};

// module DllPorocCase; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
class Unk_DllPorocCase_vtable_00010ADC {
public:
    Unk_DllPorocCase_vtable_00010ADC();  // ctor DllPorocCase:0000ABB8
    typedef void (Unk_DllPorocCase_vtable_00010ADC::*PorocCaseFn)();
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPorocCase_vtable_00010ADC();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0x4];
    void *m_10;  // +0x10, 1 fn; passed to code.bin:0034B2E8
    Unk_DllPorocCase_vtable_00010ADC_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    void *m_18;  // +0x18, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_1C[0x4];
    u8 m_20;  // +0x20, classgrow: game access sites
    u8 m_21;  // +0x21, classgrow: game access sites
    u8 unk_22[0xa];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x2];
    u32 m_30;  // +0x30, classgrow: game access sites
    u8 unk_34[0x1c];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x4];
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    u8 unk_78[0x4];
    u32 m_7c;  // +0x7c, 1 fn
    u8 unk_80[0x4];
    void *m_84;  // +0x84, 1 fn  // fieldinfer: was u32, 5 fn (asm)
    u32 m_88;  // +0x88, 2 fn
    u32 *m_8c;  // +0x8c, 1 fn
    u32 * m_90;  // +0x90, 1 fn
    u32 * m_94;  // +0x94, 1 fn
    s32 m_98;  // +0x98, used as int by mla/cmp in 8430, 84AC, 9724, 9F30
    s32 m_9c;  // +0x9c, used as int (mla)
    u32 m_a0;  // +0xa0, 1 fn
    void *m_a4;  // +0xa4, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    s16 m_a8;  // +0xa8, 1 fn
    s16 m_aa;  // +0xaa, 1 fn
    u16 m_ac;  // +0xac, classgrow: game access sites
    u16 m_ae;  // +0xae, classgrow: game access sites
    u16 m_b0;  // +0xb0, classgrow: game access sites
    u16 m_b2;  // +0xb2, classgrow: game access sites
    s16 m_b4;  // +0xb4, 1 fn
    s16 m_b6;  // +0xb6, 1 fn
    u8 m_b8;  // +0xb8, classgrow: game access sites
    u8 unk_B9[0x3];
    Unk_DllPorocCase_vtable_00010ADC *m_bc;  // +0xbc, classgrow: game access sites
    Unk_DllPorocCase_vtable_00010ADC_Poly *m_c0;  // +0xc0, 2 fn, slots called 0x4,0x8
    u32 m_c4;  // +0xc4, classgrow: game access sites
    u32 m_c8;  // +0xc8, classgrow: game access sites
    s16 m_cc;  // +0xcc, classgrow: game access sites
    u8 m_ce;  // +0xce, classgrow: game access sites
    u8 unk_CF[0x1];
    void (Unk_DllPorocCase_vtable_00010ADC::*m_d0)();  // +0xd0 (pointer to member function, 8 bytes on 32-bit)
    u32 m_d8;  // +0xd8, 3 fn
    s16 m_dc;  // +0xdc, 1 fn
    s16 m_de;  // +0xde, classgrow: game access sites
    u16 m_e0;  // +0xe0, classgrow: game access sites
    u16 m_e2;  // +0xe2, classgrow: game access sites
    u32 m_e4;  // +0xe4, classgrow: game access sites
    f32 m_e8;  // +0xe8, classgrow: game access sites
    f32 m_ec;  // +0xec, classgrow: game access sites
    f32 m_f0;  // +0xf0, classgrow: game access sites
    u32 m_f4;  // +0xf4, classgrow: game access sites
    u32 m_f8;  // +0xf8, classgrow: game access sites
    u8 m_fc;  // +0xfc, classgrow: game access sites
    u8 unk_FD[0x3];
    s16 m_100;  // +0x100, classgrow: game access sites
    s16 m_102;  // +0x102, classgrow: game access sites
    u8 unk_104[0x4];
    u16 m_108;  // +0x108, classgrow: game access sites
    u16 m_10a;  // +0x10a, classgrow: game access sites
    u8 unk_10C[0x2];
    u16 m_10e;  // +0x10e, classgrow: game access sites
    u16 m_110;  // +0x110, classgrow: game access sites
    u16 m_112;  // +0x112, classgrow: game access sites
    u32 m_114;  // +0x114, classgrow: game access sites
    u32 m_118;  // +0x118, index of the scroll speed table
    u8 m_11c;  // +0x11c, 2 fn
    u8 m_11d;  // +0x11d, classgrow: game access sites
    u8 m_11e;  // +0x11e, classgrow: game access sites
    u8 m_11f;  // +0x11f, 1 fn
    u8 m_120;  // +0x120, 1 fn
    u8 m_121;  // +0x121, classgrow: game access sites
    u8 m_122;  // +0x122, classgrow: game access sites
    u8 unk_123[0x1];
    u32 m_124;  // +0x124, classgrow: game access sites
    Unk_PorocLink m_128;  // +0x128, 3 fn (list sentinel)
    void *m_130;  // +0x130, 2 fn  // fieldinfer: was u32, 5 fn (asm)
    u32 m_134;  // +0x134, 2 fn
    void *m_138;  // +0x138, key input object (code.bin:004C8604)
    s16 m_13c;  // fieldinfer: +0x13c, 2 fn (asm)
    u8 unk_13E[0x1a];
    u32 m_158;  // +0x158, 1 fn
    void * m_15c;  // +0x15c, 1 fn
    u8 unk_160[0x8];
    u32 m_168;  // +0x168, 1 fn
    u32 m_16c;  // +0x16c, 1 fn
    u8 unk_170[0x20];
    Unk_DllPorocCase_vtable_00010ADC_Poly *m_190;  // +0x190, 1 fn, slots called 0x8
    u8 unk_194[0xc];
    u32 m_1a0;  // +0x1a0, 2 fn
    u32 m_1a4;  // +0x1a4, 2 fn
    u32 m_1a8;  // +0x1a8, 2 fn
    u8 unk_1AC[0x41];
    u8 m_1ed;  // +0x1ed, 1 fn
    u8 unk_1EE[0x2];
    u8 m_1f0;  // +0x1f0, 1 fn
    u8 unk_1F1[0x3f];
    void * m_230;  // +0x230, 1 fn
    void * m_234;  // +0x234, 1 fn
    u8 unk_238[0x28];
    Unk_DllPorocCase_vtable_00010ADC_Poly *m_260;  // +0x260, 1 fn, slots called 0x4
    u8 unk_264[0x128];
    s8 m_38c;  // fieldinfer: +0x38c, 1 fn (asm)
    u8 unk_38D[0x39d];
    u8 m_72a;  // fieldinfer: +0x72a, 1 fn (asm)
    u8 unk_72B[0x1];
    u16 m_72c;  // fieldinfer: +0x72c, 1 fn (asm)
    u16 m_72e;  // fieldinfer: +0x72e, 1 fn (asm)
    u8 m_730;  // fieldinfer: +0x730, 1 fn (asm)
    u8 unk_731[0x37];
};

// member functions entered as states, as the module's data holds them
struct Unk_DllPorocCase_StateTable {
    u8 unk_0[0x14];
    Unk_DllPorocCase_vtable_00010ADC::PorocCaseFn m_14;
    Unk_DllPorocCase_vtable_00010ADC::PorocCaseFn m_1c;
};

// 32-bit layout: at least 0x264 bytes (highest member seen); allocation sites disagree or are absent
#endif
