// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBC74_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBC74_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DB6A0.h"
#include "Unk_ModelMaterial_g6t1190.h"
#include "nw_gfx_ResPtr.h"
#include "MathTypes.h"
namespace nw { namespace gfx { struct ResMeshData; } }

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DBC74_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::Model
//   base nw::gfx::TransformNode at +0x0 (Unk_main_vtable_005DB6A0)
// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_006172DC;
class Unk_main_vtable_005DBC74 : public Unk_main_vtable_005DB6A0 {
public:
    virtual ~Unk_main_vtable_005DBC74();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_006172DC; }
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    u8 unk_134[0x8];
    void *m_13c;  // fieldinfer: +0x13c, 1 fn (asm)
    u8 unk_140[0x8];
    Unk_main_vtable_005DBC74_Poly *m_148;  // +0x148, 1 fn, slots called 0x0
    s32 m_14c;  // +0x14c, row of m_148 in the bind table (0x0037D6E0)
    Unk_main_vtable_005DBC74_Poly *m_150;  // +0x150, 1 fn, slots called 0x0
    s32 m_154;  // +0x154, row of m_150 in the bind table (0x0037D6E0)
    void * m_158;  // +0x158, 1 fn
    void * m_15c;  // +0x15c, 1 fn
    Unk_main_vtable_005DBC74_Poly *m_160;  // +0x160, 1 fn, slots called 0xc
    Unk_ModelMaterial_g6t1190 **m_164;  // +0x164, indexed by 0x004CB304 and 0x003881EC
    void *m_168;  // +0x168, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_16c;  // +0x16c, 1 fn
    void * m_170;  // +0x170, the meshes to draw (begin, ResPtr<ResMeshData>); empty: the resource's list
    union {
        u32 m_174;  // +0x174, 1 fn
        nw::gfx::ResPtr<nw::gfx::ResMeshData> *m_MeshesEnd;  // +0x174, the same word as the end of that list
    };
    Unk_main_vtable_005DBC74_Poly *m_178;  // +0x178, 1 fn, slots called 0xc
    u32 m_17c;  // +0x17c, 1 fn
    u32 m_180;  // +0x180, 1 fn
    void *m_184;  // +0x184, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_188;  // +0x188, 1 fn
    u8 unk_18C[0x30];
    Mtx34 m_1bc;  // +0x1bc, the model-view matrix (0x00145214)
    u8 unk_1EC[0x8];
    s8 m_1f4;  // +0x1f4, set by 0x00387DD0
    u8 m_1f5;  // +0x1f5, 1 fn
    s8 m_1f6;  // +0x1f6, a flag set by 0x00387AC4, read signed by 0x004CB6F0
    u8 m_1f7;  // +0x1f7, 2 fn
    Unk_main_vtable_005DBC74_Poly *m_1f8;  // +0x1f8, 1 fn, slots called 0xc
    u32 m_1fc;  // +0x1fc, 1 fn
    void * m_200;  // +0x200, 1 fn
    u32 m_204;  // +0x204, 1 fn
    u32 m_208;  // +0x208, 1 fn
    u32 m_20c;  // +0x20c, 1 fn
    void *m_210;  // +0x210, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_214;  // +0x214, 1 fn
    void * m_218;  // +0x218, 3 fn
    u32 m_21c;  // +0x21c, bit flags, set by 0x00387E88 and its siblings
};

// 32-bit layout: at least 0x220 bytes (highest member seen); allocation sites disagree or are absent
#endif
