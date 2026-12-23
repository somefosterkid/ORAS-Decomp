// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB604_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB604_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DBC74.h"

namespace nw { namespace gfx { class ParticleSet; } }

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB604_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::ParticleModel
//   base nw::gfx::Model at +0x0 (Unk_main_vtable_005DBC74)
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062B10C;
class Unk_main_vtable_005DB604 : public Unk_main_vtable_005DBC74 {
public:
    virtual ~Unk_main_vtable_005DB604();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B10C; }
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    u32 m_220;  // +0x220, 1 fn
    s32 m_224;  // +0x224, number of m_22c (0x002ECDD8)
    Unk_main_vtable_005DB604_Poly *m_228;  // +0x228, 2 fn, slots called 0x8,0xc
    nw::gfx::ParticleSet **m_22c;  // +0x22c, the particle sets (0x002ECDD8)
    u32 m_230;  // +0x230, 2 fn
    u32 m_234;  // +0x234, 1 fn
    u8 unk_238[0x4];
    Unk_main_vtable_005DB604_Poly *m_23c;  // +0x23c, 2 fn, slots called 0x8,0xc
    void *m_240;  // +0x240, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_244;  // +0x244, 2 fn
    u32 m_248;  // +0x248, 1 fn
    u32 m_24c;  // +0x24c, 1 fn
};

// 32-bit layout: at least 0x250 bytes (highest member seen); allocation sites disagree or are absent
#endif
