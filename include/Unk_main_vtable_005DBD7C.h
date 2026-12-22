// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t1180), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBD7C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBD7C_H

#include "types.h"
#include "nw_gfx_SceneObject_g6t1180.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBD7C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module code.bin; vtable of 10 slots
// RTTI: nw::gfx::SceneNode
//   base nw::gfx::SceneObject at +0x0
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062B128;
class Unk_main_vtable_005DBD7C : public nw::gfx::SceneObject {
public:
    virtual ~Unk_main_vtable_005DBD7C();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B128; }
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    void * m_8;  // +0x8, 2 fn
    void * m_c;  // +0xc, 5 fn
    void * m_10;  // +0x10, 2 fn
    Unk_main_vtable_005DBD7C_Poly *m_14;  // +0x14, 3 fn, slots called 0x8,0xc
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    f32 m_20;  // +0x20, 3 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_24[0x4];
    void * m_28;  // +0x28, 1 fn
    u8 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    u8 unk_2D[0x3];
    s8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x3];
    void * m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u8 m_3c;  // +0x3c, 2 fn
    u8 m_3d;  // fieldinfer: +0x3d, 1 fn (asm)
    u8 unk_3E[0x2];
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
