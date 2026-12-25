//@flags: fpreg
//! 0x002F5874 sub_main_002F5874
#include "types.h"
#include "Unk_main_vtable_005DB64C.h"
#include "nw_gfx_RenderContextCreate.h"
#include "main/Unk_sub_main_002F40C4_Arg0.h"

inline void *operator new(size_t, void *p) { return p; }

using nw::gfx::OwnedGfxObject;
using nw::gfx::OwnedPtr;

extern "C" {
OwnedGfxObject *sub_main_002F6198(void *memory, nw::os::IAllocator *allocator);
OwnedGfxObject *sub_main_00309CC8(nw::os::IAllocator *allocator);
void sub_main_002F40C4(Unk_sub_main_002F40C4_Arg0 *arg0, s32 arg1);
}

extern "C" Unk_main_vtable_005DB64C *sub_main_002F5874(nw::gfx::RenderContextDesc *desc, nw::os::IAllocator *allocator) {
    void *memory = allocator->Alloc(sizeof(Unk_main_vtable_005DB64C), 4);
    if (memory == 0) {
        return 0;
    }
    void *cacheMemory = allocator->Alloc(0x4c, 4);
    if (cacheMemory == 0) {
        return 0;
    }
    OwnedPtr<OwnedGfxObject> materialCache(sub_main_002F6198(cacheMemory, allocator));
    if (desc->m_10 == 0) {
        desc->m_10 = sub_main_00309CC8(allocator);
    }
    OwnedPtr<OwnedGfxObject> shader(desc->m_10);
    nw::gfx::SceneEnvironmentArrays arrays;
    arrays.m_30 = nw::ut::AllocMoveArray<nw::gfx::FogNode *>(desc->m_C, allocator);
    arrays.m_0 = nw::ut::AllocMoveArray<nw::gfx::CameraNode *>(desc->m_0, allocator);
    arrays.m_10 = nw::ut::AllocMoveArray<nw::gfx::LightSet *>(desc->m_8, allocator);
    arrays.m_20 = nw::ut::AllocMoveArray<nw::gfx::SceneNode *>(desc->m_4, allocator);
    return new (memory) Unk_main_vtable_005DB64C(allocator, materialCache, arrays, shader);
}
