//@flags: fpreg
//! 0x003173D0 sub_main_003173D0
#include "types.h"
#include "nw_gfx_LightSet.h"
#include "nw_gfx_GfxObjectTable_g6t888.h"

using nw::gfx::LightSetObject;
static inline bool IsFixed(LightSetObject::Description description) { return description.isFixedCount && description.lightCount != 0; }
extern "C" nw::gfx::GfxObject *sub_main_003173D0(const nw::gfx::ResLightSetReferenceData *resource, nw::os::IAllocator *const allocator) {
    using nw::gfx::LightSetObject;
    using nw::gfx::Light;
    void *memory = allocator->Alloc(sizeof(LightSetObject), 4);
    LightSetObject::Description source;
    source.isFixedCount = true;
    source.lightCount = static_cast<u32>(resource->m_LightsCount);
    LightSetObject *lightSet = new (memory) LightSetObject(allocator, resource);
    LightSetObject::Description description = source;
    if (IsFixed(description)) {
        const u32 size = sizeof(Light *) * description.lightCount;
        const s32 count = description.lightCount;
        Light **elements = static_cast<Light **>(allocator->Alloc(size, 4));
        lightSet->m_VertexLights = nw::ut::AllocMoveArray<Light *>(elements, description.lightCount, allocator);
    } else {
        lightSet->m_VertexLights = nw::ut::AllocMoveArray<Light *>(allocator);
    }
    return lightSet;
}
