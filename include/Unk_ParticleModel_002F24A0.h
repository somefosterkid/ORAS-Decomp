#ifndef UNK_PARTICLEMODEL_002F24A0_H
#define UNK_PARTICLEMODEL_002F24A0_H
#include "types.h"
#include "Unk_SkeletalModel_002F6678.h"
#include "Unk_main_vtable_005DC980.h"
#include "nw_gfx_ResPtr.h"
#include "nw_ut_Flag_g6t897.h"

// the particle model (vtable 0x005DB604) as code.bin 0x002F24A0 builds it; names are guesses

struct Unk_ResParticleSetInfo_002F24A0 {
    s32 m_ParticlesCount;              // +0x00
};
struct Unk_ResParticleSet_002F24A0 {
    u8 m_Pad00[0x30];
    s32 m_InfoOffset;                  // +0x30, self-relative
};
struct Unk_ResParticleModelData : public nw::gfx::ResModelData {
    u8 m_PadD8[0xe0 - 0xd8];
    s32 m_ParticleSetsCount;           // +0xe0
    s32 m_ParticleSetsOffset;          // +0xe4: table of self-relative particle set pointers
};

class Unk_ParticleSet_002F24A0 : public nw::gfx::SceneObject {
public:
    nw::os::IAllocator *m_Allocator;   // +0x04
};
struct Unk_ParticleCollection_002F24A0;

struct Unk_ParticleSetDescription_002F24A0 {
    bool m_IsFixedSize;
    bool m_1;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    Unk_ParticleSetDescription_002F24A0() : m_IsFixedSize(true), m_1(true), m_4(0), m_8(0), m_C(1), m_10(0), m_14(0) {}
};

extern "C" Unk_ParticleCollection_002F24A0 *sub_main_002F3C34(nw::gfx::ResSceneObjectData *shape, s32 count,
                                                             nw::os::IAllocator *allocator,
                                                             nw::os::IAllocator *deviceAllocator);


class Unk_ParticleModel_002F24A0;
extern "C" Unk_ParticleSet_002F24A0 *sub_main_002E9C78(Unk_ParticleModel_002F24A0 *model,
                                                      Unk_ResParticleSet_002F24A0 *resource,
                                                      const Unk_ParticleSetDescription_002F24A0 *description,
                                                      nw::os::IAllocator *allocator,
                                                      nw::os::IAllocator *deviceAllocator,
                                                      Unk_ParticleCollection_002F24A0 *collection);

class Unk_ParticleModel_002F24A0 : public Unk_Model_002F6678 {
public:
    static void *operator new(size_t, void *memory) throw() { return memory; }
    Unk_ParticleModel_002F24A0(nw::os::IAllocator *allocator, const Unk_ResParticleModelData *resource,
                               const Unk_ModelBuilder_002F6678 *builder)
        : Unk_Model_002F6678(allocator, resource, builder), m_220(builder->m_ParticleSetsCount), m_224(0), m_238(0) {
        m_24c.Set(16777215.0f, 1);
    }
    u32 m_220;                                                          // +0x220, number of particle sets
    s32 m_224;                                                          // +0x224, sets created
    nw::ut::AllocMoveArray<Unk_ParticleSet_002F24A0 *> m_228;          // +0x228
    s32 m_238;                                                          // +0x238, collections created
    nw::ut::AllocMoveArray<Unk_ParticleCollection_002F24A0 *> m_23c;   // +0x23c
    Unk_main_vtable_005DC980 m_24c;                                     // +0x24c, animation frame controller
};

#endif
