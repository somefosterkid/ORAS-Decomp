// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDCE4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDCE4_H

#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_Model_g6t888.h"

// g6t996: RTTI gfl::grp::g3d::SortingMaterialIdGenerator (bases nw::gfx::IMaterialIdGenerator, nw::gfx::GfxObject).
// Layout from its builder (code.bin 0x003841B0): vtable, the GfxObject allocator, then two allocator-first move arrays
// of 16-byte records (both destroyed through the out-of-line array destructor sub_main_00540CB8). Names are ours.
// one sort record (code.bin 0x0038408C appends one per material)
struct SortingMaterialKey {
    u32 m_Key;                         // +0x0, 0 until the materials are compared
    nw::gfx::ResMaterialData *m_Res;   // +0x4, the material's resource
    u32 m_Id;                          // +0x8, 0 until the identifiers are given out (name guessed)
    nw::gfx::Material *m_Material;     // +0xc
    ~SortingMaterialKey() {}
    static void *operator new(size_t, void *memory) throw() { return memory; }
};
typedef nw::ut::AllocMoveArray<SortingMaterialKey> SortingMaterialKeyArray;

// the destructor of these arrays, a header function (g6t3986): armcc keeps it out of line where a file destroys the
// arrays several times (code.bin 0x00540CB8, Rev2 0x00540AB0). Its copy is a weak COMDAT, so no destructor ends in a
// tail call to it: both destructors of SortingMaterialIdGenerator end in "bl; pop {r4, pc}"
template <> inline nw::ut::AllocMoveArray<SortingMaterialKey>::~AllocMoveArray() {
    Clear();
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}

class Unk_main_vtable_005DDCE4 : public nw::gfx::GfxObject {
public:
    Unk_main_vtable_005DDCE4(nw::os::IAllocator *allocator, SortingMaterialKeyArray keys, SortingMaterialKeyArray sorted)
        : nw::gfx::GfxObject(allocator), m_Keys(keys), m_Sorted(sorted) {}
    virtual ~Unk_main_vtable_005DDCE4() {}  // slots 0-1
    static void operator delete(void *) {}  // the allocator frees it: the D0 ends with the last member's destructor
    virtual void *vf2();  // slot 2: the class's runtime type record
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
