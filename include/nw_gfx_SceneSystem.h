// What nw::gfx::SceneSystem's constructor (code.bin 0x003754BC) uses: the objects it owns, the owning pointers
// it hands to the scene updater and the builders it creates them with. Names are ours.
#ifndef NW_GFX_SCENESYSTEM_H
#define NW_GFX_SCENESYSTEM_H

#include "types.h"
#include "Unk_Rec5_0016C00C.h"
#include "Unk_main_vtable_005DDA40.h"
#include "nw_gfx_SceneNode_g6t888.h"

// destroys an object through its allocator if the pointer owns it
struct Unk_GfxDeleter {
    bool m_IsOwner;
    Unk_GfxDeleter() : m_IsOwner(true) {}
    __forceinline void operator()(nw::gfx::GfxObject *object) {
        if (m_IsOwner) {
            nw::gfx::DestroyGfxObject(object);
        }
    }
};

// an owning pointer that can give its ownership away
struct Unk_GfxObjectPtr {
    nw::gfx::GfxObject *m_Ptr;
    Unk_GfxDeleter m_Deleter;

    Unk_GfxObjectPtr() : m_Ptr(0) {}
    explicit Unk_GfxObjectPtr(nw::gfx::GfxObject *ptr) : m_Ptr(ptr) {}
    Unk_GfxObjectPtr(const Unk_GfxObjectPtr &other) : m_Ptr(other.m_Ptr), m_Deleter(other.m_Deleter) {
        const_cast<Unk_GfxObjectPtr &>(other).m_Ptr = 0;
    }
    __forceinline ~Unk_GfxObjectPtr() {
        if (m_Ptr != 0) {
            m_Deleter(m_Ptr);
        }
    }
    __forceinline Unk_GfxObjectPtr &operator=(Unk_GfxObjectPtr other) {
        if (this != &other) {
            nw::gfx::GfxObject *ptr = other.m_Ptr;
            Unk_GfxDeleter deleter = other.m_Deleter;
            other.m_Ptr = m_Ptr;
            other.m_Deleter = m_Deleter;
            m_Ptr = ptr;
            m_Deleter = deleter;
        }
        return *this;
    }
};

// the three updaters the scene updater takes over
struct Unk_SceneUpdaterSet {
    Unk_GfxObjectPtr m_scene;      // +0x00
    Unk_GfxObjectPtr m_skeleton;   // +0x08
    Unk_GfxObjectPtr m_billboard;  // +0x10
};

// the options of the scene system, with their defaults
struct Unk_SceneSystemDesc : Unk_Rec5_0016C00C {
    Unk_SceneSystemDesc() {
        m_0 = 0x80;
        m_4 = 1;
    }
};

// the sorting material id generator's builder
struct Unk_MaterialIdGeneratorDesc {
    u8 isFixedSize;     // +0x00
    u32 maxMaterials;   // +0x04
};
struct Unk_MaterialIdGeneratorBuilder {
    Unk_MaterialIdGeneratorDesc m_desc;

    Unk_MaterialIdGeneratorBuilder() : m_desc() { m_desc.maxMaterials = 0x80; }
    void SetFixedSize(u8 fixed) { m_desc.isFixedSize = fixed; }
    void SetMaxMaterials(u32 count) { m_desc.maxMaterials = count >= 0x200000 ? 0x1FFFFF : count; }
};

// builders without members
struct Unk_SceneBuilder_002F949C {};
struct Unk_SceneBuilder_00302F08 {};
struct Unk_SceneBuilder_002FC430 {};
struct Unk_SceneBuilder_00305908 {};

class Unk_main_vtable_005DDCE4;

extern "C" {
void sub_main_0016C00C(Unk_Rec5_0016C00C *dst, const Unk_Rec5_0016C00C *src);
Unk_main_vtable_005DDA40_Poly *sub_main_002F949C(Unk_SceneBuilder_002F949C *builder, nw::os::IAllocator *allocator);
nw::gfx::GfxObject *sub_main_00302F08(Unk_SceneBuilder_00302F08 *builder, nw::os::IAllocator *allocator);
nw::gfx::GfxObject *sub_main_002FC430(Unk_SceneBuilder_002FC430 *builder, nw::os::IAllocator *allocator);
nw::gfx::GfxObject *sub_main_002FC9CC(nw::os::IAllocator *allocator);
Unk_main_vtable_005DDA40_Poly *sub_main_002EFBA8(Unk_SceneUpdaterSet *updaters, nw::os::IAllocator *allocator);
Unk_main_vtable_005DDCE4 *sub_main_003841B0(Unk_MaterialIdGeneratorBuilder *builder, nw::os::IAllocator *allocator);
Unk_main_vtable_005DDA40_Poly *sub_main_002FD04C(Unk_main_vtable_005DDCE4 **generator, nw::os::IAllocator *allocator);
Unk_main_vtable_005DDA40_Poly *sub_main_00305908(Unk_SceneBuilder_00305908 *builder, nw::os::IAllocator *allocator);
}

#endif
