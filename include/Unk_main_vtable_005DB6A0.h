// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB6A0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB6A0_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "Vec3.h"
#include "MathTypes.h"

#include "Unk_AnimBindTable.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB6A0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 unk_4[0x34];
    u32 m_38;  // +0x38 of the parent object: its flags (sub_main_002F78B8)
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::TransformNode
//   base nw::gfx::SceneNode at +0x0 (Unk_main_vtable_005DBD7C)
class Unk_main_vtable_005DB6A0 : public nw::gfx::SceneObject {
public:
    virtual ~Unk_main_vtable_005DB6A0();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    // the translation column of the local matrix at +0x4c; +0x88 bit 0x800 marks it changed
    void SetTranslate(Vec3 v) {
        m_58 = v.x;
        m_68 = v.y;
        m_78 = v.z;
        m_88 |= 0x800;
    }
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    void *m_8;  // +0x8, classgrow: game access sites
    Unk_main_vtable_005DB6A0_Poly *m_c;  // +0xc, 3 fn, slots called 0x18,0x1c
    void * m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, classgrow: game access sites
    u8 unk_24[0x4];
    union {
        u32 m_28;  // +0x28, classgrow: game access sites
        Unk_AnimBindTable *m_BindTable;  // +0x28, the same word: the bound animations (0x0037D6E0)
    };
    u8 m_2c;  // +0x2c, classgrow: game access sites
    u8 unk_2D[0x3];
    s8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x3];
    void * m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 2 fn
    u32 m_3c;  // typeinfer: +0x3c, 1 fn
    u32 m_40;  // typeinfer: +0x40, 1 fn
    u32 m_44;  // typeinfer: +0x44, 1 fn
    u32 m_48;  // typeinfer: +0x48, 1 fn
    f32 m_4c;  // +0x4c, classgrow: game access sites
    f32 m_50;  // +0x50, classgrow: game access sites
    f32 m_54;  // +0x54, classgrow: game access sites
    f32 m_58;  // +0x58, classgrow: game access sites
    f32 m_5c;  // +0x5c, classgrow: game access sites
    f32 m_60;  // +0x60, classgrow: game access sites
    f32 m_64;  // +0x64, classgrow: game access sites
    f32 m_68;  // +0x68, classgrow: game access sites
    f32 m_6c;  // +0x6c, classgrow: game access sites
    f32 m_70;  // +0x70, classgrow: game access sites
    f32 m_74;  // +0x74, classgrow: game access sites
    f32 m_78;  // +0x78, classgrow: game access sites
    f32 m_7c;  // +0x7c, classgrow: game access sites
    f32 m_80;  // +0x80, classgrow: game access sites
    f32 m_84;  // +0x84, classgrow: game access sites
    u32 m_88;  // +0x88, 2 fn
    union {
        f32 m_8c[3][4];  // +0x8c, the world matrix (0x00145214 and 0x002EACAC read it as a 3x4 matrix)
        Mtx34 m_World;   // +0x8c, the same matrix as the matrix library takes it
    };
    u8 unk_BC[0x30];
    f32 m_ec;  // +0xec, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_f0;  // +0xf0, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_f4;  // +0xf4, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_f8;  // +0xf8, 1 fn
    f32 m_fc;  // typeinfer: +0xfc, 1 fn
    f32 m_100;  // typeinfer: +0x100, 1 fn
    f32 m_104;  // typeinfer: +0x104, 1 fn
    f32 m_108;  // typeinfer: +0x108, 1 fn
    f32 m_10c;  // typeinfer: +0x10c, 1 fn
    f32 m_110;  // typeinfer: +0x110, 1 fn
    f32 m_114;  // typeinfer: +0x114, 1 fn
    f32 m_118;  // typeinfer: +0x118, 1 fn
    u32 m_11c;  // typeinfer: +0x11c, 1 fn
    u32 m_120;  // typeinfer: +0x120, 1 fn
    u32 m_124;  // typeinfer: +0x124, 1 fn
    u32 m_128;  // +0x128, classgrow: game access sites
    u8 m_12c;  // +0x12c, 1 fn
    u8 unk_12D[0x3];
    void * m_130;  // +0x130, 2 fn
};

// 32-bit layout: at least 0x134 bytes (highest member seen); allocation sites disagree or are absent
#endif
