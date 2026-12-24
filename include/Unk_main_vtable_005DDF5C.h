// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDF5C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDF5C_H
#include "Vec3.h"

#include "types.h"
#include "Unk_main_vtable_005DE1FC.h"
#include "MainFloat8.h"

class Unk_main_vtable_005E1930;
class Unk_main_vtable_005DBCA8;
struct Unk_main_CameraSrc {
    u8 _00[0x1A8];
    MainFloat8Pair m_1A8;
};
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DDF5C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
};

// module code.bin; vtable of 22 slots
// base object Unk_main_vtable_005DE1FC at +0x0 (its constructor is called on this before the vptr store)
// RTTI: gfl::grp::g3d::Camera
//   base ...::SceneNode at +0x0 (Unk_main_vtable_005DE1FC)
class Unk_main_vtable_005DDF5C : public Unk_main_vtable_005DE1FC {
public:
    Unk_main_vtable_005DDF5C();  // ctor code.bin:003947B8
    Unk_main_vtable_005DDF5C(Unk_main_vtable_005E1930 *a1, u32 a2);  // ctor code.bin:0038DF08
    virtual ~Unk_main_vtable_005DDF5C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, u32 a3);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(f32 f0, f32 f1, f32 f2);  // slot 17 (parameters: lower bound from code)
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20(u32 a1);  // slot 20 (parameters: lower bound from code)
    virtual Unk_main_CameraSrc *vf21();  // slot 21
    Vec3 m_4;  // fieldinfer: +0x4, 3 fn (asm, moved as one)
    u8 unk_10[0x10];
    Unk_main_vtable_005DBCA8 *m_20;  // +0x20, the nw::gfx::Camera
    void * m_24;  // +0x24, 1 fn
    f32 m_28;  // +0x28, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    Vec3 m_2c;  // fieldinfer: +0x2c, 2 fn (asm, moved as one)
    void * m_38;  // +0x38, 1 fn
    u8 m_3c;  // +0x3c, classgrow: game access sites
    u8 unk_3D[0x3];
    f32 m_40;  // +0x40, classgrow: game access sites
    f32 m_44;  // fieldinfer: +0x44, 2 fn (asm)
    f32 m_48;  // +0x48, classgrow: game access sites
    f32 m_4c;  // +0x4c, classgrow: game access sites
    f32 m_50;  // +0x50, classgrow: game access sites
    f32 m_54;  // fieldinfer: +0x54, 2 fn (asm)
    f32 m_58;  // fieldinfer: +0x58, 2 fn (asm)
    u8 m_5c;  // +0x5c, classgrow: game access sites
    u8 unk_5D[0x3];
    u32 m_60;  // +0x60, classgrow: game access sites
    u32 m_64;  // +0x64, classgrow: game access sites
    u32 m_68;  // +0x68, classgrow: game access sites
    u32 m_6c;  // +0x6c, classgrow: game access sites
    u32 m_70;  // +0x70, classgrow: game access sites
    u32 m_74;  // +0x74, classgrow: game access sites
    u8 unk_78[0x8];
    u32 m_80;  // +0x80, 3 fn
    u32 m_84;  // +0x84, 3 fn
    u32 m_88;  // +0x88, 3 fn
    Unk_main_vtable_005DDF5C_Poly *m_8c;  // +0x8c, 3 fn, slots called 0x4
    u8 unk_90[0x14];
    f32 m_a4;  // +0xa4, 5 fn
    f32 m_a8;  // +0xa8, 5 fn
    u32 m_ac;  // +0xac, 5 fn
    u8 unk_B0[0x154];
};

// allocated with size 0x204 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DDF5C_size_check[(sizeof(Unk_main_vtable_005DDF5C) == 0x204) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
