// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE230_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE230_H

#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD6F8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE230_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
    virtual void vf5(u32 a1);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};

// what m_34 points at (name ours): slot 4 is told what 0x003A113C was given
struct Unk_main_vtable_005DE230_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(class Unk_main_vtable_005DE230 *system, void *a2, s32 a3, f32 f, s32 a4);
};

// what a map system is set up from (0x003A0494 reads m_c and m_16)
struct Unk_main_vtable_005DE230_Desc {
    void *m_0;
    u32 m_4;
    u32 m_8;
    void *m_c;
    u32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
};

// module code.bin; vtable of 23 slots
// RTTI: gfl::grp::map::System
class Unk_main_vtable_005DE230 {
public:
    Unk_main_vtable_005DE230();  // ctor code.bin:0x003A136C
    virtual ~Unk_main_vtable_005DE230();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    virtual s32 vf8();  // slot 8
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
    u8 m_4;  // +0x4, 4 fn
    u8 m_5;  // +0x5, 4 fn
    u8 m_6;  // +0x6, 7 fn
    u8 m_7;  // +0x7, 2 fn
    void * m_8;  // +0x8, 4 fn
    Vec3 m_c;  // +0xc, 4 fn (m_c, m_10, m_14 as floats)
    Unk_main_vtable_005DD6F8 *m_18;  // +0x18, 3 fn
    u8 m_1c;  // +0x1c, 1 fn
    u8 unk_1D[0x3];
    u32 m_20;  // +0x20, 1 fn
    void * m_24;  // +0x24, 4 fn
    u32 m_28;  // +0x28, 4 fn
    void * m_2c;  // +0x2c, 3 fn
    u32 m_30;  // +0x30, 1 fn
    Unk_main_vtable_005DE230_Listener *m_34;  // +0x34, 3 fn, slots called 0xc,0x10
    void * m_38;  // +0x38, 3 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 3 fn
    u32 m_44;  // +0x44
    Unk_main_vtable_005DE230_Poly *m_48;  // +0x48, 5 fn, slots called 0x4,0x10,0x14,0x28
    Unk_main_vtable_005DE230_Poly *m_4c;  // +0x4c, 5 fn, slots called 0x4
    Unk_main_vtable_005DE230_Poly *m_50;  // +0x50, 5 fn, slots called 0x4
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68
    u32 m_6c;  // +0x6c
    u32 m_70;  // +0x70
    u8 m_74;  // +0x74, 1 fn
    u8 m_75;  // +0x75
    u8 unk_76[0x2];
    u32 m_78;  // +0x78
    u32 m_7c;  // +0x7c
    u32 m_80;  // +0x80
    u32 m_84;  // +0x84
    u32 m_88;  // +0x88
    u8 unk_8C[0x4];
    u32 m_90;  // +0x90
    u32 m_94;  // +0x94
    u32 m_98;  // +0x98
    u32 m_9c;  // +0x9c
    u32 m_a0;  // +0xa0
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 2 fn
};

// base of field::MapBlock (0x484 bytes); its constructor clears the members up to +0xa8.
#endif
