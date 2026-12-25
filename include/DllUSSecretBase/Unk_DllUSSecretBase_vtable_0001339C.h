// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_0001339C_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_0001339C_H

#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_000123C4.h"
#include "Unk_main_Member3A7FF0.h"
#include "Unk_sub_00461B94.h"
struct Unk_DllUSSecretBase_vtable_0001339C_Poly_4;
struct SBGoodsSetView;
struct Unk_SBScriptWork;
class Unk_main_vtable_005DDFFC;
struct Unk_DllUSSecretBase_Manager_0000DF98;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllUSSecretBase_vtable_0001339C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
    Unk_DllUSSecretBase_vtable_0001339C_Poly_4 *m_4;  // +0x4, landlint_m2c owner fold
    f32 m_8;  // +0x8 .. +0x1c: a position and an offset added to it (DllUSSecretBase:0x000070C0)
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    u8 pad_20[0x10];
    Unk_main_vtable_005DDFFC *m_30;
};

// module DllUSSecretBase; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::FieldUniqueSequence at +0x0
class Unk_DllUSSecretBase_vtable_0001339C {
public:
    virtual ~Unk_DllUSSecretBase_vtable_0001339C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1, u32 a2);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    void * m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u8 m_10;  // +0x10, 7 fn
    u8 m_11;  // +0x11, colour state (DllUSSecretBase 0x0000DF98)
    u8 unk_12[0x2];
    void * m_14;  // +0x14, 3 fn
    Unk_DllUSSecretBase_vtable_0001339C_Poly *m_18;  // +0x18, 2 fn, slots called 0x4
    Unk_DllUSSecretBase_vtable_000123C4 *m_1c;  // +0x1c, 3 fn, slots called 0x4
    void * m_20;  // +0x20, 2 fn
    Unk_main_Member3A7FF0 m_24;  // +0x24: member object, the destructor destroys it
    u8 unk_25[0x3];
    void * m_28;  // +0x28, 2 fn
    SBGoodsSetView *m_2c;  // +0x2c, 5 fn, slots called 0x4
    Unk_DllUSSecretBase_vtable_0001339C_Poly *m_30;  // +0x30, 2 fn, slots called 0x14
    Unk_DllUSSecretBase_vtable_0001339C_Poly *m_34;  // +0x34, 3 fn, slots called 0x4
    void * m_38;  // +0x38, 5 fn
    Unk_DllUSSecretBase_vtable_0001339C_Poly *m_3c;  // +0x3c, 2 fn, slots called 0x34
    void * m_40;  // +0x40, 2 fn
    Unk_DllUSSecretBase_vtable_0001339C_Poly *m_44;  // +0x44, 2 fn, slots called 0x4
    Unk_DllUSSecretBase_vtable_0001339C_Poly *m_48;  // +0x48, 2 fn, slots called 0x4
    Unk_DllUSSecretBase_vtable_0001339C_Poly *m_4c;  // +0x4c, 2 fn, slots called 0x4
    u32 m_50;  // +0x50, 2 fn
    u32 m_54;  // +0x54, 2 fn
    Unk_sub_00461B94 m_58;  // +0x58: member object, the destructor destroys it
    u8 unk_59[0x7];
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    u8 unk_78[0x144];
    void * m_1bc;  // +0x1bc, 2 fn
    Unk_DllUSSecretBase_Manager_0000DF98 *m_1c0;  // +0x1c0, 3 fn
    Unk_SBScriptWork *m_1c4;  // +0x1c4, 5 fn
};

// 32-bit layout: at least 0x1c8 bytes (highest member seen); allocation sites disagree or are absent
#endif
