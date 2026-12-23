// Edited by hand (layout from the creation code 0x002F5874); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB64C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB64C_H

#include "types.h"
#include "nw_gfx_RenderContextCreate.h"


// module code.bin; vtable of 2 slots
// RTTI: nw::gfx::RenderContext
//   base nw::gfx::GfxObject at +0x0
class Unk_main_vtable_005DB64C : public Unk_iface_nw_gfx_GfxObject {
public:
    Unk_main_vtable_005DB64C(nw::os::IAllocator *allocator, nw::gfx::OwnedPtr<nw::gfx::OwnedGfxObject> materialCache,
                             nw::gfx::SceneEnvironmentArrays &arrays,
                             nw::gfx::OwnedPtr<nw::gfx::OwnedGfxObject> shader)
        : m_Allocator(allocator), m_MaterialCache(materialCache), m_10(0), m_11(0), m_12(1), m_13(1), m_14(0),
          m_18(0), m_1C(0), m_20(0), m_24(0), m_28(0), m_SceneEnvironment(arrays), m_Shader(shader) {}
    virtual ~Unk_main_vtable_005DB64C();  // slots 0,1

    nw::os::IAllocator *m_Allocator;                            // +0x04
    nw::gfx::OwnedPtr<nw::gfx::OwnedGfxObject> m_MaterialCache;  // +0x08
    u8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u8 m_2C[0x14];
    nw::gfx::Unk_sub_main_002FCCDC m_SceneEnvironment;           // +0x40
    nw::gfx::MaterialHashSet m_MaterialHash;                     // +0x100
    nw::gfx::OwnedPtr<nw::gfx::OwnedGfxObject> m_Shader;         // +0x12c
    u8 m_134[0xC];
};

// 32-bit layout: 0x140 bytes (the allocation in 0x002F5874)
#endif
