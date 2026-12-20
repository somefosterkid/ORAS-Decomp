// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDCE4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDCE4_H

#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"

// g6t996: RTTI gfl::grp::g3d::SortingMaterialIdGenerator (bases nw::gfx::IMaterialIdGenerator, nw::gfx::GfxObject).
// Layout from its builder (code.bin 0x003841B0): vtable, the GfxObject allocator, then two allocator-first move arrays
// of 16-byte records (both destroyed through the out-of-line array destructor sub_main_00540CB8). Names are ours.
// one sort record: a 32-bit sort key and the material it orders (the remaining words are not read by the builder)
struct SortingMaterialKey {
    u32 m_Key;        // +0x0
    u32 m_Words[3];   // +0x4, not read by the builder
    ~SortingMaterialKey() {}
};
typedef nw::ut::AllocMoveArray<SortingMaterialKey> SortingMaterialKeyArray;

// the game destroys these arrays out of line (code.bin 0x00540CB8, Rev2 0x00540AB0): a real destructor, so its caller
// reuses the returned this (ARM EABI) - the SortingMaterialIdGenerator D1 chains r0 through both calls
template <> nw::ut::AllocMoveArray<SortingMaterialKey>::~AllocMoveArray();

class Unk_main_vtable_005DDCE4 : public nw::gfx::GfxObject {
public:
    Unk_main_vtable_005DDCE4(nw::os::IAllocator *allocator, SortingMaterialKeyArray keys, SortingMaterialKeyArray sorted)
        : nw::gfx::GfxObject(allocator), m_Keys(keys), m_Sorted(sorted) {}
    virtual ~Unk_main_vtable_005DDCE4();  // slots 0-1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    SortingMaterialKeyArray m_Keys;    // +0x8
    SortingMaterialKeyArray m_Sorted;  // +0x18
};

// builder: a fixed-size generator preallocates both arrays
struct SortingMaterialIdGeneratorBuilder {
    bool m_IsFixedSizeMemory;  // +0x0
    s32 m_MaxMaterials;        // +0x4
};

#endif
