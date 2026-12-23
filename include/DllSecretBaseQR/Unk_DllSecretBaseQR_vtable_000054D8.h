// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSECRETBASEQR_VTABLE_000054D8_H
#define INCLUDE_UNK_DLLSECRETBASEQR_VTABLE_000054D8_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"
#include "iface/Unk_iface_app_ui_UITouchBarListener.h"

class Unk_0033CA44;
struct Unk_sub_main_004F2D98_Arg1;
struct Unk_sub_main_00362D1C_Arg0;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSecretBaseQR_vtable_000054D8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    u8 unk_4[0x58];
    Unk_sub_main_00362D1C_Arg0 *m_5c;  // +0x5c
    u8 unk_60[0x194];
    Unk_0033CA44 *m_1f4;  // +0x1f4
};

// module DllSecretBaseQR; vtable of 16 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllSecretBaseQR_vtable_000054D8 : public Unk_main_vtable_005D4794, public Unk_iface_app_ui_UIInputListener, public Unk_iface_app_ui_UITouchBarListener {
public:
    Unk_DllSecretBaseQR_vtable_000054D8();  // ctor DllSecretBaseQR:000032B4
    virtual ~Unk_DllSecretBaseQR_vtable_000054D8();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual bool vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual bool vf11(void* a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    u8 m_28;  // +0x28, landlint_m2c owner fold
    u8 unk_29[0x3];
    Unk_sub_main_004F2D98_Arg1 *m_2c;  // +0x2c, the heap of the scene objects
    void *m_30;  // +0x30, the device heap
    u8 unk_34[0x5];
    u8 m_39;  // fieldinfer: +0x39, 2 fn (asm)
    u8 unk_3A[0x6];
    Unk_DllSecretBaseQR_vtable_000054D8_Poly *m_40;  // +0x40, 6 fn, slots called 0x18
    void * m_44;  // typeinfer: +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 m_4c;  // +0x4c, 1 fn
    u8 m_4d;  // +0x4d, 1 fn
    u8 unk_4E[0x2];
    u8 m_50;  // +0x50, 2 fn
    u8 unk_51[0x3];
    u32 m_54;  // +0x54, 1 fn
    u8 m_58;  // +0x58, 1 fn
    u8 m_59;  // +0x59, 5 fn
    u8 unk_5A[0x2];
    s32 m_5c[4];  // +0x5c, indexed by m_59
    u8 unk_6C[0x10];
    void * m_7c;  // typeinfer: +0x7c, 2 fn
    u8 unk_80[0x8];
    void * m_88;  // typeinfer: +0x88, 2 fn
    void * m_8c;  // typeinfer: +0x8c, 1 fn
    u8 m_90;  // typeinfer: +0x90, 2 fn
    u8 m_91;  // typeinfer: +0x91, 1 fn
    u8 unk_92[0xe];
    u32 m_a0;  // fieldinfer: +0xa0, 1 fn (asm)
    u8 unk_A4[0x14];
    u8 m_b8;  // +0xb8, 2 fn
    u8 m_b9;  // typeinfer: +0xb9, 1 fn
    u8 unk_BA[0x1];
    u8 m_bb;  // +0xbb, 1 fn
    u8 unk_BC[0x4];
    u32 m_c0;  // +0xc0, 2 fn
    u32 m_c4;  // +0xc4, 1 fn
    u8 m_c8;  // typeinfer: +0xc8, 5 fn
    u8 unk_C9[0x7];
    u64 m_d0;  // +0xd0, a tick count
    u8 unk_D8[0xc];
    u8 m_e4;  // +0xe4, 1 fn
    u8 m_e5;  // +0xe5, 3 fn
    u8 unk_E6[0xc2];
    u32 m_1a8;  // typeinfer: +0x1a8, 1 fn
    u32 m_1ac;  // +0x1ac, 1 fn
    u32 m_1b0;  // typeinfer: +0x1b0, 1 fn
    u32 m_1b4;  // typeinfer: +0x1b4, 1 fn
    u32 m_1b8;  // typeinfer: +0x1b8, 1 fn
    u32 m_1bc;  // typeinfer: +0x1bc, 1 fn
    u8 m_1c0;  // typeinfer: +0x1c0, 1 fn
    u8 unk_1C1[0x3];
    u32 m_1c4;  // typeinfer: +0x1c4, 1 fn
    u32 m_1c8;  // typeinfer: +0x1c8, 1 fn
    u8 unk_1CC[0x2];
    u8 m_1ce;  // typeinfer: +0x1ce, 1 fn
    u8 unk_1CF[0x1];
    void * m_1d0;  // +0x1d0, 3 fn
    u8 m_1d4;  // typeinfer: +0x1d4, 2 fn
    u8 m_1d5;  // +0x1d5, 1 fn
    u8 unk_1D8[0x1c];
    u32 m_1f4;  // fieldinfer: +0x1f4, 1 fn (asm)
    u8 unk_1F8[0xc];
    void *m_204;  // fieldinfer: +0x204, 1 fn (asm)
    u32 m_208;  // fieldinfer: +0x208, 1 fn (asm)
    u32 m_20c;  // fieldinfer: +0x20c, 1 fn (asm)
    u8 unk_210[0x4];
    u32 m_214;  // fieldinfer: +0x214, 1 fn (asm)
};

// 32-bit layout: at least 0x1d6 bytes (highest member seen); allocation sites disagree or are absent
#endif
