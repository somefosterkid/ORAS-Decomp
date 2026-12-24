// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB7A8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB7A8_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DB6A0.h"

namespace nw { namespace gfx { class ParticleSet; } }

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB7A8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 11 slots
// RTTI: ...::ParticleEmitter
//   base nw::gfx::TransformNode at +0x0 (Unk_main_vtable_005DB6A0)
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062B104;
class Unk_main_vtable_005DB7A8 : public Unk_main_vtable_005DB6A0 {
public:
    virtual ~Unk_main_vtable_005DB7A8();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B104; }
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    u8 unk_134[0x14];
    u8 m_148;  // +0x148, classgrow: game access sites
    u8 unk_149[0x3];
    f32 m_14c;  // +0x14c, classgrow: game access sites
    u32 m_150;  // +0x150, classgrow: game access sites
    nw::gfx::ParticleSet *m_154;  // +0x154, the particle set it emits into (0x002ECDD8)
    u8 unk_158[0x4];
    u32 m_15c;  // +0x15c, 1 fn
    u8 unk_160[0x4];
    f32 m_164;  // +0x164, classgrow: game access sites
    f32 m_168;  // +0x168, classgrow: game access sites
    u8 unk_16C[0x14];
    u32 m_180;  // +0x180, 1 fn
    u32 m_184;  // +0x184, 1 fn
};

// 32-bit layout: at least 0x188 bytes (highest member seen); allocation sites disagree or are absent
#endif
