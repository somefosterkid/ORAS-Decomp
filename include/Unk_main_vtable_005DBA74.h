// RTTI: ...::SceneEnvironmentSetting (base nw::gfx::SceneObject); module code.bin, vtable of 3 slots. Factory
// 0x00308554 and destructor 0x00308620 (g6t4397): the members after the allocator and the resource pointer are those
// of nw::gfx::GfxObjectTable (g6t888), three allocator-first arrays. Members are named by offset.
// The base here is inline because the game's destructor calls no base destructor.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBA74_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBA74_H
#include <stddef.h>
#include "types.h"
#include "nw_gfx_GfxObjectTable_g6t888.h"

// the type info object slot 2 returns
extern "C" const nw::ut::RuntimeTypeInfo data_0062B120;

class Unk_main_vtable_005DBA74_Base {
public:
    Unk_main_vtable_005DBA74_Base(nw::os::IAllocator *allocator, s32 *owner) : m_04(allocator), m_08(owner) {}
    virtual ~Unk_main_vtable_005DBA74_Base() {}
    static void *operator new(size_t, void *mem) throw() { return mem; }
    nw::os::IAllocator *m_04;
    s32 *m_08;
};

class Unk_main_vtable_005DBA74 : public Unk_main_vtable_005DBA74_Base {
public:
    Unk_main_vtable_005DBA74(nw::os::IAllocator *allocator, s32 *owner)
        : Unk_main_vtable_005DBA74_Base(allocator, owner), m_0C(nw::ut::AllocMoveArray<nw::gfx::GfxObjectEntry>::Empty()),
          m_1C(nw::ut::ARRAY_WRAPPER), m_2C(nw::ut::ARRAY_WRAPPER) {}
    virtual ~Unk_main_vtable_005DBA74();                                 // slots 0, 1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;   // slot 2
    static const nw::ut::RuntimeTypeInfo *GetTypeInfo() { return &data_0062B120; }
    nw::ut::AllocMoveArray<nw::gfx::GfxObjectEntry> m_0C;
    nw::ut::AllocMoveArray<nw::gfx::GfxObjectRecord> m_1C;
    nw::ut::AllocMoveArray<nw::gfx::GfxObjectRecord> m_2C;
};
#endif
