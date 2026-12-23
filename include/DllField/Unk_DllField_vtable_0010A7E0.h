// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A7E0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A7E0_H

#include "types.h"
#include "HeapNew.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A7E0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a1, void *heap);
    virtual void vf17();
    virtual void vf18(u32 a1, u32 a2);
};

// the map system the block feeds (offsets only)
struct Unk_DllField_vtable_0010A7E0_Sys {
    u8 unk_0[0x34];
    void *m_34;  // +0x34
    u8 unk_38[0xa58];
    u8 m_a90;  // +0xa90
};

// the block's part object (offsets only)
struct Unk_DllField_vtable_0010A7E0_Part {
    u8 unk_0[0x29];
    u8 m_29;  // +0x29
    u8 unk_2a[0x1a];
    u32 m_44;  // +0x44, flags
};

// module DllField; vtable of 24 slots
// RTTI: field::MapBlock
//   base gfl::grp::map::System at +0x0 (Unk_main_vtable_005DE230)
class Unk_DllField_vtable_0010A7E0 {
public:
    virtual ~Unk_DllField_vtable_0010A7E0();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1, u32 a2, u32 a3, f32 f0);  // slot 9 (parameters: lower bound from code)
    virtual void vf10(u32 a1, u32 a2, u32 a3);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1, u32 a2, u32 a3);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1, Unk_main_Heap *heap);  // slot 16 (parameters: lower bound from code)
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20(u32 a1, u32 a2);  // slot 20 (parameters: lower bound from code)
    virtual void vf21();  // slot 21
    virtual void vf22();  // slot 22
    virtual void vf23(u32 a1);  // slot 23 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 3 fn
    u8 m_5;  // +0x5, 3 fn
    u8 m_6;  // +0x6, 7 fn
    u8 m_7;  // +0x7, 1 fn
    void * m_8;  // +0x8, 3 fn
    u32 m_c;  // +0xc, 3 fn
    u32 m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 3 fn
    void * m_18;  // +0x18, 2 fn
    u8 m_1c;  // +0x1c, 1 fn
    u8 unk_1D[0x3];
    u32 m_20;  // +0x20, 1 fn
    void * m_24;  // +0x24, 4 fn
    u32 m_28;  // +0x28, 4 fn
    void * m_2c;  // +0x2c, 3 fn
    u32 m_30;  // +0x30, 1 fn
    Unk_DllField_vtable_0010A7E0_Poly *m_34;  // +0x34, 3 fn, slots called 0xc,0x10
    void * m_38;  // +0x38, 3 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 3 fn
    u8 unk_44[0x4];
    Unk_DllField_vtable_0010A7E0_Poly *m_48;  // +0x48, 6 fn, slots called 0x4,0x10,0x14,0x28,0x40,0x48
    void *m_4c;  // +0x4c, 5 fn, slots called 0x4
    Unk_DllField_vtable_0010A7E0_Part *m_50;  // +0x50, 5 fn, slots called 0x4
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // typeinfer: +0x68, 1 fn
    u32 m_6c;  // typeinfer: +0x6c, 1 fn
    u32 m_70;  // typeinfer: +0x70, 1 fn
    u8 m_74;  // +0x74, 1 fn
    u8 unk_75[0x2f];
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 1 fn
    void * m_ac;  // +0xac, 2 fn
    Unk_DllField_vtable_0010A7E0_Sys *m_b0;  // +0xb0, 2 fn
    u8 unk_B4[0x110];
    u16 m_1c4;  // typeinfer: +0x1c4, 1 fn
    u16 m_1c6;  // +0x1c6, 1 fn
    u8 unk_1C8[0x44];
    u32 m_20c;  // typeinfer: +0x20c, 1 fn
    u8 unk_210[0x258];
    void * m_468;  // +0x468, 2 fn
    u32 m_46c;  // +0x46c, 2 fn
    u8 unk_470[0x4];
    u32 m_474;  // typeinfer: +0x474, 2 fn
    u32 m_478;  // +0x478, 1 fn
    u32 m_47c;  // +0x47c, 1 fn
    u8 unk_480[0x1d8];
    u32 m_658;  // +0x658, classgrow: game access sites
    u8 m_65c;  // +0x65c, classgrow: game access sites
    u8 unk_65D[0xab];
    u32 m_708;  // +0x708, classgrow: game access sites
    u8 unk_70C[0x4];
    u8 m_710;  // +0x710, classgrow: game access sites
    u8 unk_711[0x3];
};

// 32-bit layout: at least 0x480 bytes (highest member seen); allocation sites disagree or are absent
#endif
