#ifndef MAIN_UNK_SCENEUPDATER_005DB560_H
#define MAIN_UNK_SCENEUPDATER_005DB560_H

#include "types.h"
#include "nw_gfx_SceneSystem.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_ut_MoveArray_g6t697.h"

// RTTI nw::gfx::SceneUpdater (vtable 0x005DB560): a GfxObject that takes over three updaters
class Unk_SceneUpdater_005DB560 : public nw::gfx::GfxObject {
public:
    Unk_SceneUpdater_005DB560(nw::os::IAllocator *allocator, Unk_GfxObjectPtr scene, Unk_GfxObjectPtr skeleton,
                              Unk_GfxObjectPtr billboard)
        : nw::gfx::GfxObject(allocator), m_Scene(scene), m_Skeleton(skeleton), m_Billboard(billboard), m_20(0) {}
    Unk_SceneUpdater_005DB560(nw::os::IAllocator *allocator, Unk_SceneUpdaterSet set)
        : nw::gfx::GfxObject(allocator), m_Scene(set.m_scene), m_Skeleton(set.m_skeleton),
          m_Billboard(set.m_billboard), m_20(0) {}
    virtual ~Unk_SceneUpdater_005DB560();

    Unk_GfxObjectPtr m_Scene;      // +0x08
    Unk_GfxObjectPtr m_Skeleton;   // +0x10
    Unk_GfxObjectPtr m_Billboard;  // +0x18
    u8 m_20;                       // +0x20
};

#endif
