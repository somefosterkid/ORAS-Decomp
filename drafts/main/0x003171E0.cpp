//@flags: fpreg
//! 0x003171E0 sub_main_003171E0
#include "types.h"
#include "nw_gfx_LightSet.h"

extern "C" nw::gfx::LightSetObject *sub_main_003171E0(const nw::gfx::LightSetObject::Description *description, nw::os::IAllocator *allocator) {
    using nw::gfx::LightSetObject;
    using nw::gfx::Light;
    void *memory = allocator->Alloc(sizeof(LightSetObject), 4);
    LightSetObject *lightSet = new (memory) LightSetObject(allocator, 0);
    if (description->IsFixed()) {
        const u32 size = sizeof(Light *) * description->lightCount;
        Light **elements = static_cast<Light **>(allocator->Alloc(size, 4));
        lightSet->m_VertexLights = nw::ut::AllocMoveArray<Light *>(elements, description->lightCount, allocator);
    } else {
        lightSet->m_VertexLights = nw::ut::AllocMoveArray<Light *>(allocator);
    }
    return lightSet;
}
