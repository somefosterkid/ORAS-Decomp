//! 0x003754BC _ZN24Unk_main_vtable_005DDA40C1EPN2nw2os10IAllocatorEPK17Unk_Rec5_0016C00C
#include "nw_gfx_SceneSystem.h"

static __forceinline void Piece1(Unk_SceneUpdaterSet *set, nw::gfx::GfxObject *skeleton) { set->m_skeleton = Unk_GfxObjectPtr(skeleton); }
Unk_main_vtable_005DDA40::Unk_main_vtable_005DDA40(nw::os::IAllocator *allocator, const Unk_Rec5_0016C00C *desc)
    : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0) {
    Unk_SceneBuilder_00305908 builder4;
    Unk_SceneBuilder_002F949C builder1;
    Unk_SceneBuilder_00302F08 builder2;
    Unk_SceneBuilder_002FC430 builder3;
    Unk_SceneSystemDesc options;
    nw::os::IAllocator * arg1_1 = allocator;
    if (desc != 0) {
        sub_main_0016C00C(&options, desc);
    }
    m_4 = sub_main_002F949C(&builder1, arg1_1);
    nw::gfx::GfxObject *skeleton = sub_main_00302F08(&builder2, allocator);
    m_8 = skeleton;
    nw::gfx::GfxObject *scene = sub_main_002FC430(&builder3, allocator);
    m_c = scene;
    nw::gfx::GfxObject *billboard = sub_main_002FC9CC(allocator);
    m_10 = billboard;
    {
        Unk_SceneUpdaterSet updaters;
        Unk_SceneUpdaterSet *set = &updaters;
        Piece1(set, skeleton);
        set->m_scene = Unk_GfxObjectPtr(scene);
        set->m_billboard = Unk_GfxObjectPtr(billboard);
        m_14 = sub_main_002EFBA8(set, allocator);
    }
    {
        Unk_MaterialIdGeneratorBuilder idBuilder;
        idBuilder.SetFixedSize(options.m_4);
        idBuilder.SetMaxMaterials(options.m_0);
        {
            Unk_main_vtable_005DDCE4 *generator = sub_main_003841B0(&idBuilder, allocator);
            m_18 = sub_main_002FD04C(&generator, allocator);
        }
    }
    m_1c = sub_main_00305908(&builder4, allocator);
}
