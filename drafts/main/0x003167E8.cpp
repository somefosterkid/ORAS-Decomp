//@flags: fpreg
//! 0x003167E8 sub_main_003167E8
#include "types.h"
#include <new>
#include "nw_gfx_CameraCreate.h"

using namespace nw::gfx;

extern "C" {
CameraViewUpdater *sub_main_00304C58(nw::os::IAllocator *allocator, const void *resource);
CameraViewUpdater *sub_main_003070B4(nw::os::IAllocator *allocator, const void *resource);
CameraViewUpdater *sub_main_00300044(nw::os::IAllocator *allocator, const void *resource);
CameraProjectionUpdater *sub_main_0030A880(nw::os::IAllocator *allocator, const void *resource);
CameraProjectionUpdater *sub_main_0030968C(nw::os::IAllocator *allocator, const void *resource);
CameraProjectionUpdater *sub_main_00305FE4(nw::os::IAllocator *allocator, const void *resource);
CameraSceneNode *sub_main_00316D54(void *memory, nw::os::IAllocator *allocator, const ResCameraCreateData *resource,
                                   bool isAnimationEnabled, MovePtr<CameraViewUpdater> view,
                                   MovePtr<CameraProjectionUpdater> projection, s32 zero, f32 wScale);
bool sub_main_004B9D54(SceneNode *node, SceneNode *target);
}

static __forceinline const void *OffsetPtr(const s32 *offset) {
    const u8 *base = reinterpret_cast<const u8 *>(offset);
    if (*offset == 0) {
        return 0;
    }
    return base + *offset;
}

static __forceinline void *AllocMemory(nw::os::IAllocator *allocator, u32 size, s32 align = 4) {
    return allocator->Alloc(size, align);
}

__forceinline CameraViewUpdater *CreateViewUpdater(nw::os::IAllocator *const &allocator, const ResCameraCreateData *res) {
    u8 type = res->m_ViewType;
    const void *data = OffsetPtr(&res->m_ViewOffset);
    CameraViewUpdater *updater = 0;
    if (type == 0) {
        updater = sub_main_00304C58(allocator, data);
    } else if (type == 1) {
        const void * data_in = data;
        updater = sub_main_003070B4(allocator, data_in);
    } else if (type == 2) {
        updater = sub_main_00300044(allocator, data);
    }
    return updater;
}

__forceinline CameraProjectionUpdater *CreateProjectionUpdater(nw::os::IAllocator *const &allocator, const ResCameraCreateData *res) {
    u8 type = res->m_ProjectionType;
    const void *data = OffsetPtr(&res->m_ProjectionOffset);
    CameraProjectionUpdater *updater = 0;
    switch (type) {
    case 0:
        updater = sub_main_0030A880(allocator, data);
        break;
    case 1:
        updater = sub_main_0030968C(allocator, data);
        break;
    case 2:
        updater = sub_main_00305FE4(allocator, data);
        break;
    }
    return updater;
}

__forceinline bool AttachChild(SceneNode *parent, SceneNode *child) {
    SceneNode *grand = parent->m_Parent;
    if (grand != 0 && (grand == child || sub_main_004B9D54(grand, child))) {
        return false;
    }
    if (child->m_Parent != 0) {
        return false;
    }
    bool ok = nw::ut::PushBackAt<0>(parent, child);
    if (ok) {
        child->m_Parent = parent->m_Children.m_Owner;
    }
    return ok;
}

template <int K> __forceinline bool Attach(SceneNode *parent, SceneNode *child) {
    SceneNode *grand = parent->m_Parent;
    if (grand != 0 && (grand == child || sub_main_004B9D54(grand, child))) {
        return false;
    }
    if (child->m_Parent != 0) {
        return false;
    }
    bool ok = nw::ut::PushBackInlined(&parent->m_Children.m_Array, child);
    if (ok) {
        child->m_Parent = parent->m_Children.m_Owner;
    }
    return ok;
}
static __forceinline void Step1(SceneNode *parent, nw::os::IAllocator *allocator, CameraSceneNode *camera) {
    camera->Initialize(allocator);
    if (parent != 0) {
        Attach<0>(parent, camera);
    }
}
extern "C" CameraSceneNode *sub_main_003167E8(SceneNode *parent, const ResCameraCreateData *resource,
                                              bool isAnimationEnabled, nw::os::IAllocator *allocator) {
    nw::os::IAllocator *const &ref = allocator;
    const ResCameraCreateData *res;
    if (resource != 0 && (~resource->m_TypeInfo & 0x4000000a) == 0) {
        res = resource;
    } else {
        res = 0;
    }
    void *memory = AllocMemory(allocator, 0x29c);
    MovePtr<CameraViewUpdater> view(CreateViewUpdater(allocator, res));
    MovePtr<CameraProjectionUpdater> projection(CreateProjectionUpdater(allocator, res));
    void * memory_in = memory;
    CameraSceneNode *camera = memory_in != 0 ? sub_main_00316D54(memory_in, ref, res, isAnimationEnabled, view, projection, 0, res->m_WScale) : 0;
    Step1(parent, allocator, camera);
    return camera;
}
