//@flags: fpreg
//! 0x002EFBA8 sub_main_002EFBA8
#include "types.h"
#include "main/Unk_SceneUpdater_005DB560.h"

extern "C" Unk_main_vtable_005DDA40_Poly *sub_main_002EFBA8(Unk_SceneUpdaterSet *updaters, nw::os::IAllocator *allocator)
{
    nw::os::IAllocator * h0 = allocator;
    Unk_SceneUpdaterSet * updaters_in = updaters;
    if (updaters_in->m_scene.m_Ptr == 0) {
        Unk_SceneBuilder_002FC430 builder;
        updaters_in->m_scene = Unk_GfxObjectPtr(sub_main_002FC430(&builder, allocator));
    }
    if (updaters->m_skeleton.m_Ptr == 0) {
        Unk_SceneBuilder_00302F08 builder;
        updaters->m_skeleton = Unk_GfxObjectPtr(sub_main_00302F08(&builder, h0));
    }
    if (updaters->m_billboard.m_Ptr == 0) {
        updaters->m_billboard = Unk_GfxObjectPtr(sub_main_002FC9CC(allocator));
    }
    const s32 &k = 4;
    return reinterpret_cast<Unk_main_vtable_005DDA40_Poly *>( new (allocator->Alloc(sizeof(Unk_SceneUpdater_005DB560), k)) Unk_SceneUpdater_005DB560( allocator, updaters->m_scene, updaters->m_skeleton, updaters->m_billboard));
}
