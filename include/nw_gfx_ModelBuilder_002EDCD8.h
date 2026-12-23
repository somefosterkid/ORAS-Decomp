#ifndef NW_GFX_MODELBUILDER_002EDCD8_H
#define NW_GFX_MODELBUILDER_002EDCD8_H

#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "nw_gfx_Model_g6t888.h"
#include "Unk_main_vtable_005E0F20.h"

// The builder of an nw::gfx::Model as its callers fill it on the stack (layout from the stores before the
// call to v1.4 0x002EDCD8; member names are guesses).
struct Unk_ModelBuilder_002EDCD8 {
    const void *m_Resource;
    bool m_IsFixedSizeMemory;
    s32 m_8;
    s32 m_C;
    u32 m_BufferOption;
    nw::gfx::SceneObject *m_SharedSkeleton;
    nw::gfx::SceneObject *m_SharedMaterial;
    s32 m_1C;
    s32 m_20;
    bool m_24;
    Unk_ModelBuilder_002EDCD8()
        : m_IsFixedSizeMemory(true), m_8(0), m_C(0), m_BufferOption(0), m_SharedSkeleton(0), m_SharedMaterial(0),
          m_1C(1), m_20(0), m_24(true) {}
};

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
    Unk_Shared_0038827C *m_1C;
    Unk_ModelBuilder_002F6678()
        : m_IsFixedSizeMemory(true), m_1(true), m_4(0), m_8(0), m_C(1), m_BufferOption(0), m_SharedSkeleton(0),
          m_SharedMaterial(0), m_1C(0) {}
};

extern "C" nw::gfx::SceneObject *sub_main_002F6678(Unk_ModelBuilder_002F6678 *builder, u32 parent, const void *resource,
                                                    Unk_GfxAllocator *allocator);
extern "C" nw::gfx::SceneObject *sub_main_002EDCD8(Unk_ModelBuilder_002EDCD8 *builder, Unk_GfxAllocator *allocator,
                                                    Unk_GfxAllocator *deviceAllocator);
extern "C" u8 sub_main_0038827C(Unk_main_vtable_005E0F20 *model, Unk_Shared_0038827C **out);
extern "C" void sub_main_0039E260(Unk_AnimSlot_0039E260 **a, Unk_AnimSlot_0039E260 **b, Unk_GfxAllocator *allocator,
                                  Unk_GfxAllocator *deviceAllocator, nw::gfx::SceneObject *model,
                                  Unk_AnimSetupCounts counts);
extern "C" const u32 data_005A4910[];

struct Unk_GfxModelResource {
    u32 m_0;
    u32 m_4;
    u8 m_pad8[0x18];
    nw::gfx::ResGraphicsFile *m_20;
};

namespace nw { namespace gfx {
struct ResGraphicsFileData {
    u8 m_Pad00[0x20];
    s32 m_ModelsDicOffset;
};
}}

#endif
