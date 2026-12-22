// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBC04_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBC04_H

#include "types.h"
#include "nw_gfx_SceneObject_g6t1180.h"
#include "Unk_main_vtable_005DB6A0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBC04_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::Fog
//   base nw::gfx::TransformNode at +0x0 (Unk_main_vtable_005DB6A0)
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062B068;
class Unk_main_vtable_005DBC04 : public Unk_main_vtable_005DB6A0 {
public:
    virtual ~Unk_main_vtable_005DBC04();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B068; }
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    u8 unk_134[0x1c];
    void *m_150;  // +0x150, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_154;  // +0x154, 1 fn
    f32 m_158;  // +0x158, classgrow: game access sites
    f32 m_15c;  // +0x15c, classgrow: game access sites
    f32 m_160;  // +0x160, classgrow: game access sites
    Unk_main_vtable_005DBC04_Poly *m_164;  // +0x164, 1 fn, slots called 0x0
    u32 m_168;  // +0x168, 1 fn
};

// 32-bit layout: at least 0x16c bytes (highest member seen); allocation sites disagree or are absent
#endif
