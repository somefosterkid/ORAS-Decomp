// nw::gfx::ParticleEmitter (vtable 0x005DB7A8) as code.bin 0x002FB8F4 creates it. The class name is the game's (RTTI),
// member names are ours; the base is the transform node the model classes share (constructor 0x002F7D04).
#ifndef UNK_PARTICLEEMITTER_002FB8F4_H
#define UNK_PARTICLEEMITTER_002FB8F4_H
#include "Unk_SkeletalModel_002F6678.h"
#include "Unk_main_vtable_005DC980.h"
#include "nw_ut_Flag_g6t897.h"

namespace nw { namespace gfx { class ParticleSet; } }

// how many particles leave the emitter and when; the emitter keeps its own copy
struct Unk_ResEmission_002FB8F4 {
    u8 m_IsValid;       // +0x00: 0 = the resource has none
    u8 m_1;
    u8 m_2;
    u8 m_3;
    // the use of the members: code.bin 0x002FB1B0
    f32 m_Rate;             // +0x04: particles per emission
    f32 m_RateRandom;       // +0x08: share of the rate a random number adds
    s32 m_Interval;         // +0x0c: frames between two emissions
    f32 m_IntervalRandom;   // +0x10
    bool m_IsEndless;       // +0x14: no end frame
    s32 m_FrameCount;       // +0x18: length without that
    s32 m_StartFrame;       // +0x1c
};

// where the particles start; the size of the record depends on its kind
struct Unk_ResParticleShape_002FB8F4 {
    enum Kind {
        KIND_4 = 0x04000000,
        KIND_8 = 0x08000000,
        KIND_10 = 0x10000000,
        KIND_20 = 0x20000000,
        KIND_40 = 0x40000000
    };
    s32 m_Kind;         // +0x00: one bit, the top bit being the sixth kind
    u8 m_IsValid;       // +0x04
};

struct Unk_ResParticleEmitterData_002FB8F4 {
    u32 m_TypeInfo;                         // +0x00
    u8 m_Pad04[0xbc - 4];                   // the transform node's resource
    s32 m_ShapeOffset;                      // +0xbc: self-relative
    Unk_ResEmission_002FB8F4 m_Emission;    // +0xc0
};

class Unk_ParticleEmitter_002FB8F4 : public Unk_TransformNode_sub_002F7D04 {
public:
    static void *operator new(size_t, void *memory) throw() { return memory; }
    Unk_ParticleEmitter_002FB8F4(nw::os::IAllocator *allocator, const nw::gfx::ResModelData *resource,
                                 const Unk_ModelBuilder_002F6678 *builder, void *emission, void *shape)
        : Unk_TransformNode_sub_002F7D04(allocator, resource, builder), m_148(1), m_14c(0.0f), m_150(0), m_154(0),
          m_RandomSeed(0), m_15c(16777215.0f, sub_00337214), m_Emission(static_cast<Unk_ResEmission_002FB8F4 *>(emission)), m_Shape(shape) {}
    // the resource when it is one of an emitter
    const Unk_ResParticleEmitterData_002FB8F4 *GetResource() const {
        const Unk_ResParticleEmitterData_002FB8F4 *resource =
            reinterpret_cast<const Unk_ResParticleEmitterData_002FB8F4 *>(m_Res);
        if (resource != 0 && !nw::ut::CheckFlag<u32>(resource->m_TypeInfo, 0x40000006)) {
            resource = 0;
        }
        return resource;
    }
    bool m_148;                             // +0x148: nothing emitted yet
    f32 m_14c;                              // +0x14c: particles to emit, the fraction stays for the next frame
    s32 m_150;                              // +0x150: frame of the next emission
    nw::gfx::ParticleSet *m_154;            // +0x154: the set it emits into (0x002ECDD8)
    u32 m_RandomSeed;                       // +0x158
    Unk_main_vtable_005DC980 m_15c;         // +0x15c, animation frame controller
    Unk_ResEmission_002FB8F4 *m_Emission;   // +0x180: own copy
    void *m_Shape;                          // +0x184: Unk_ResParticleShape_002FB8F4 and what its kind adds, own copy
};

#endif
