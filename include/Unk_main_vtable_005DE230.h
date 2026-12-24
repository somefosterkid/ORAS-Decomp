// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE230_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE230_H

#include "types.h"
#include "Vec3.h"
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

// the object at +0x48: shown through slot 4, hidden through slot 5 (offsets only)
struct Unk_main_vtable_005DE230_Node {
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
    virtual struct Unk_main_vtable_005DE230_Xform *vf10();
    virtual __softfp void vf11(struct Unk_main_00395220Env *a1, struct Unk_main_00395220Env *a2,
                      struct Unk_main_0039DE78Obj *a3, s32 a4, f32 a5);
};

// what slot 10 of the node returns (offsets only)
struct Unk_main_vtable_005DE230_Xform {
    u8 unk_0[0x4c];
    f32 m_4c[3][4];  // +0x4c, the local matrix
    u8 unk_7c[0xc];
    u32 m_88;        // +0x88, 0x800: the matrix changed
};

// the block's part object at +0x50 (offsets only)
struct Unk_main_vtable_005DE230_Part : public Unk_main_vtable_005DE230_Poly {
    u8 unk_4[0x25];
    u8 m_29;  // +0x29
    u8 unk_2a[0x1a];
    u32 m_44;  // +0x44, flags
};

// module code.bin; vtable of 23 slots
// RTTI: gfl::grp::map::System
class Unk_main_vtable_005DE230 {
public:
    Unk_main_vtable_005DE230();  // ctor code.bin:003A10E0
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
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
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
    Unk_main_vtable_005DE230_Poly *m_34;  // +0x34, 3 fn, slots called 0xc,0x10
    void * m_38;  // +0x38, 3 fn
    u32 m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 3 fn
    u32 m_44;  // +0x44
    Unk_main_vtable_005DE230_Node *m_48;  // +0x48, 5 fn, slots called 0x4,0x10,0x14,0x28
    Unk_main_vtable_005DE230_Poly *m_4c;  // +0x4c, 5 fn, slots called 0x4
    Unk_main_vtable_005DE230_Part *m_50;  // +0x50, 5 fn, slots called 0x4
    struct Unk_main_0039DE78Obj *m_54[8];  // +0x54, shaders of the part object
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
    void * m_ac;  // +0xac, 2 fn
    void * m_b0;  // +0xb0, 2 fn
    u8 unk_B4[0x112];
    u16 m_1c6;  // +0x1c6, 1 fn
    u8 unk_1C8[0x2a0];
    void * m_468;  // +0x468, 2 fn
    u32 m_46c;  // +0x46c, 2 fn
    u8 unk_470[0x8];
    u32 m_478;  // +0x478, 1 fn
    u32 m_47c;  // +0x47c, 1 fn
    u8 unk_480[0x4];
};

// allocated with size 0x484 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DE230_size_check[(sizeof(Unk_main_vtable_005DE230) == 0x484) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
