// Resolving the particle set names that particle resources hold into ParticleSet pointers (code.bin 0x002ECDD8).
// Member and type names are ours; offsets from the game's accesses.
#ifndef NW_GFX_PARTICLESETLINK_H
#define NW_GFX_PARTICLESETLINK_H
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "Unk_main_vtable_005DB604.h"   // nw::gfx::ParticleModel
#include "Unk_main_vtable_005DB7A8.h"   // nw::gfx::ParticleEmitter

namespace nw { namespace gfx {

// a particle set's resource, the members its name lookup reads
struct ResParticleSetNameData {
    u32 m_TypeInfo;
    u8 unk_04[0x8];
    s32 m_NameOffset;            // +0x0c, self-relative
};
// the resource of a reference from one particle set to another
struct ResParticleSetReferenceData {
    u32 m_TypeInfo;
    u8 unk_04[0xc];
    s32 m_PathOffset;            // +0x10, self-relative: the name of the set referred to
};
// a reference resource handle, one data pointer passed by value
struct ResParticleSetReference {
    const ResParticleSetReferenceData *m_Data;
    explicit ResParticleSetReference(const ResParticleSetReferenceData *data) : m_Data(data) {}
};
struct ParticleSetReference {
    ~ParticleSetReference() {}    // user-declared: the set's destructor keeps its counting walk (0x002EA8AC)
    bool m_IsResOwner;                    // +0x00: m_Res is freed with the set
    ResParticleSetReferenceData *m_Res;   // +0x04
    ParticleSet *m_Set;                   // +0x08
    u8 unk_0C[0x10];
};
struct ParticleSetReferences {
    u32 m_00;
    ParticleSetReference *m_Begin;        // +0x04
    ParticleSetReference *m_End;          // +0x08
    ParticleSetReference *Begin() const { return m_Begin; }
    ParticleSetReference *End() const { return m_End; }
};
class ParticleSet {
public:
    u8 unk_00[0x8];
    ResParticleSetNameData *m_Res;                 // +0x08
    u8 unk_0C[0x64 - 0x0c];
    ParticleSetReferences m_References;            // +0x64
};
// a particle emitter's resource, the member naming the set it emits into
struct ResParticleEmitterNameData {
    u8 unk_00[0xb8];
    s32 m_PathOffset;            // +0xb8, self-relative
};

} }

// the scene nodes of a tree, as a begin / end pair
struct Unk_SceneNodeList {
    u32 m_00;
    Unk_main_vtable_005DB6A0 **m_Begin;   // +0x04
    Unk_main_vtable_005DB6A0 **m_End;     // +0x08
};

#endif
