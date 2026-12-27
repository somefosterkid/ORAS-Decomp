//@flags: fpreg
//! 0x003171E0 sub_main_003171E0
#include "types.h"
#include "nw_gfx_LightSet.h"

extern "C" nw::gfx::LightSetObject *sub_main_003171E0(const nw::gfx::LightSetObject::Description *description, nw::os::IAllocator *allocator) {
    using nw::gfx::LightSetObject;
    using nw::gfx::Light;
    void *memory = allocator->Alloc(sizeof(LightSetObject), 4);
    nw::os::IAllocator * h0_0 = allocator;
    LightSetObject *lightSet = new (memory) LightSetObject(h0_0, 0);
    if (description->IsFixed()) {
        s32 h0_1 = 4;
        const u32 size = sizeof(Light *) * description->lightCount;
        Light **elements = static_cast<Light **>(allocator->Alloc(size, h0_1));
        lightSet->m_VertexLights = nw::ut::AllocMoveArray<Light *>(elements, description->lightCount, allocator);
    } else {
        lightSet->m_VertexLights = nw::ut::AllocMoveArray<Light *>(allocator);
    }
    return lightSet;
}
