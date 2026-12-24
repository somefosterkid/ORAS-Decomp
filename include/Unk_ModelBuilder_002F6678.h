#ifndef UNK_MODELBUILDER_002F6678_H
#define UNK_MODELBUILDER_002F6678_H
#include "types.h"
#include "nw_gfx_SceneObject.h"

struct Unk_Shared_0038827C;

// the builder of the model with a skeleton (stores before the call to v1.4 0x002F6678)
struct Unk_ModelBuilder_002F6678 {
    bool m_IsFixedSizeMemory;
    bool m_1;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    u32 m_BufferOption;
    nw::gfx::SceneObject *m_SharedSkeleton;
    nw::gfx::SceneObject *m_SharedMaterial;
    union {
        Unk_Shared_0038827C *m_1C;
        u32 m_ParticleSetsCount;   // +0x1c, the same word in a particle model's description
    };
    Unk_ModelBuilder_002F6678()
        : m_IsFixedSizeMemory(true), m_1(true), m_4(0), m_8(0), m_C(1), m_BufferOption(0), m_SharedSkeleton(0),
          m_SharedMaterial(0), m_1C(0) {}
};

#endif
