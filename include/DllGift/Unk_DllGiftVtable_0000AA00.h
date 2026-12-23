// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLGIFTVTABLE_0000AA00_H
#define INCLUDE_UNK_DLLGIFTVTABLE_0000AA00_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllGift/Unk_DllGift_UIInputListener.h"
#include "DllGift/Unk_DllGift_UITouchBarListener.h"
#include "DllGift/Unk_DllGift_PGLConnectorListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGiftVtable_0000AA00_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllGift; vtable of 21 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::WonderGiftProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base ...::UIInputListener at +0x20
//   base ...::UITouchBarListener at +0x24
//   base ...::PGLConnectorListener at +0x28
class Unk_DllGiftVtable_0000AA00 : public Unk_main_vtable_005D4794, public Unk_DllGift_UIInputListener, public Unk_DllGift_UITouchBarListener, public Unk_DllGift_PGLConnectorListener {
public:
    Unk_DllGiftVtable_0000AA00();  // ctor DllGift:00004280
    virtual ~Unk_DllGiftVtable_0000AA00();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(u32 a1);  // slot 17 (parameters: lower bound from code)
    virtual void PGLConnectorListener_vf11(u32 a1, u32 a2);  // slot 18: overrides Unk_DllGift_PGLConnectorListener (its slot 11)
    virtual void PGLConnectorListener_vf12(u32 a1, u32 a2);  // slot 19: overrides Unk_DllGift_PGLConnectorListener (its slot 12)
    virtual void PGLConnectorListener_vf13(u32 a1, u32 a2, u32 a3);  // slot 20: overrides Unk_DllGift_PGLConnectorListener (its slot 13)
    u8 unk_2C[0x4];
    u32 m_30;  // +0x30, 2 fn
    u32 m_34;  // +0x34, 1 fn
    u8 unk_38[0xc];
    Unk_DllGiftVtable_0000AA00_Poly *m_44;  // +0x44, 5 fn, slots called 0x18
    Unk_DllGiftVtable_0000AA00_Poly *m_48;  // +0x48, 2 fn, slots called 0x18
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u8 m_54;  // +0x54, 1 fn
    u8 m_55;  // +0x55, 1 fn
    u8 unk_56[0x2];
    u8 m_58;  // +0x58, 2 fn
    u8 unk_59[0x3];
    u32 m_5c;  // +0x5c, 1 fn
    u8 m_60;  // +0x60, 1 fn
    u8 m_61;  // +0x61, 6 fn
    u8 unk_62[0x6];
    u32 m_68;  // +0x68, 1 fn
    u8 unk_6C[0x14];
    u32 m_80;  // +0x80, 3 fn
    u8 unk_84[0x44];
    u8 m_c8;  // +0xc8, 3 fn
    u8 m_c9;  // +0xc9, 7 fn
    u8 m_ca;  // +0xca, 7 fn
    u8 m_cb;  // +0xcb, 1 fn
    u8 m_cc;  // +0xcc, 3 fn
    u8 unk_CD[0x3];
    u32 m_d0;  // +0xd0, 1 fn
    u32 m_d4;  // +0xd4, 1 fn
    u8 m_d8;  // +0xd8, 1 fn
    u8 unk_D9[0x3];
    Unk_DllGiftVtable_0000AA00_Poly *m_dc;  // +0xdc, 3 fn, slots called 0x4
    u32 m_e0;  // +0xe0, 1 fn
    u32 m_e4;  // +0xe4, 1 fn
    u8 m_e8;  // +0xe8, 1 fn
    u8 unk_E9[0x3];
    u32 m_ec;  // +0xec, 4 fn
    u32 m_f0;  // +0xf0, 2 fn
    u8 m_f4;  // +0xf4, 1 fn
    u8 m_f5;  // +0xf5, 3 fn
    u8 m_f6;  // +0xf6, 2 fn
    u8 unk_F7[0x1];
    u32 m_f8;  // +0xf8, 2 fn
    Unk_DllGiftVtable_0000AA00_Poly *m_fc;  // +0xfc, 1 fn, slots called 0x8
    u8 m_100;  // +0x100, 4 fn
    u8 unk_101[0x40];
    u8 m_141;  // +0x141, 1 fn
    u8 m_142;  // +0x142, 2 fn
    u8 m_143;  // +0x143, 4 fn
    u8 m_144;  // +0x144, 1 fn
    u8 m_145;  // +0x145, 1 fn
    u8 unk_146[0x2];
    u32 m_148;  // +0x148, 1 fn
    u8 unk_14C[0x4];
    u8 m_150;  // +0x150, 1 fn
    u8 unk_151[0x1];
    u16 m_152;  // +0x152, 1 fn
    u16 m_154;  // +0x154, 1 fn
    u8 unk_156[0x2];
    u32 m_158;  // +0x158, 1 fn
    u32 m_15c;  // +0x15c, 1 fn
    u8 unk_160[0x28];
    u8 m_188;  // +0x188, 4 fn
    u8 m_189;  // +0x189, 2 fn
    u8 unk_18A[0x2];
    Unk_DllGiftVtable_0000AA00_Poly *m_18c;  // +0x18c, 3 fn, slots called 0x10
    u8 m_190;  // +0x190, 2 fn
    u8 unk_191[0x3];
    u32 m_194;  // +0x194, 1 fn
    u8 m_198;  // +0x198, 4 fn
    u8 m_199;  // +0x199, 1 fn
    u8 m_19a;  // +0x19a, 4 fn
    u8 m_19b;  // +0x19b, 1 fn
    u8 m_19c;  // +0x19c, 5 fn
    u8 unk_19D[0x2];
    u8 m_19f;  // +0x19f, 1 fn
    u8 unk_1A0[0x1fe];
    u8 m_39e;  // +0x39e, 1 fn
    u8 unk_39F[0x5a];
    u8 m_3f9;  // +0x3f9, 1 fn
    u8 unk_3FA[0x96];
    u8 m_490;  // fieldinfer: +0x490, 1 fn (asm)
    u8 unk_491[0x1f];
    u8 m_4b0;  // +0x4b0, 2 fn
    u8 m_4b1;  // +0x4b1, 1 fn
    u8 m_4b2;  // +0x4b2, 2 fn
    u8 m_4b3;  // +0x4b3, 3 fn
    u32 m_4b4;  // +0x4b4, 3 fn
    u32 m_4b8;  // +0x4b8, 2 fn
    u32 m_4bc;  // +0x4bc, 1 fn
    u32 m_4c0;  // +0x4c0, 1 fn
    u32 m_4c4;  // +0x4c4, 1 fn
    u8 unk_4C8[0x4];
    u32 m_4cc;  // +0x4cc, 2 fn
    u8 unk_4D0[0xc8];
    u8 m_598;  // +0x598, 1 fn
    u8 m_599;  // +0x599, 2 fn
    u8 m_59a;  // +0x59a, 2 fn
    u8 m_59b;  // +0x59b, 2 fn
    u8 m_59c;  // +0x59c, 2 fn
    u8 m_59d;  // +0x59d, 2 fn
    u8 m_59e;  // +0x59e, 2 fn
};

// 32-bit layout: at least 0x59f bytes (highest member seen); allocation sites disagree or are absent
#endif
