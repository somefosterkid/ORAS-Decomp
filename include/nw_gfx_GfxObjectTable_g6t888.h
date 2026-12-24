// a gfx object table built from a resource (g6t888, from code.bin 0x00307DE0; the class and member names are ours,
// the roles come from the code): keyed owned gfx objects, then two arrays of 8-byte records.
// It is the member part of nw::gfx::SceneEnvironmentSetting (g6t3411): its factory 0x00308554 stores that vtable and
// calls the builder; the keyed objects are the light sets (0x003173D0 makes a LightSet from its resource).
#ifndef NW_GFX_GFXOBJECTTABLE_G6T888_H
#define NW_GFX_GFXOBJECTTABLE_G6T888_H
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"

namespace nw { namespace gfx {

// one keyed object: the key (-1 = none) and the owning pointer
struct GfxObjectEntry {
    static void *operator new(size_t, void *memory) throw() { return memory; }
    GfxObjectEntry() : m_Key(-1) {}
    GfxObjectEntry(const GfxObjectEntry &other) : m_Key(other.m_Key), m_Object(other.m_Object) {}
    s32 m_Key;
    MovePtr<GfxObject> m_Object;
};

// an 8-byte record with a destructor of its own (the game keeps its empty destruction loop)
struct GfxObjectRecord {
    ~GfxObjectRecord() {}
    u32 m_00;
    u32 m_04;
};

struct ResGfxObjectTableData {
    u8 m_Pad00[0x18];
    s32 m_RecordsACount;         // +0x18
    u8 m_Pad1C[0x20 - 0x1C];
    s32 m_ObjectsCount;          // +0x20
    s32 m_ObjectsOffset;         // +0x24: table of self-relative pointers to the object resources
    s32 m_RecordsBCount;         // +0x28
    ResPtr<void> *Objects() { return ResOffset<ResPtr<void> >(&m_ObjectsOffset); }
};

// the handle the builder takes by value
struct ResGfxObjectTable {
    ResGfxObjectTableData *m_Data;
};

} }

// the arrays of these element types destroy their elements first
template <> inline nw::ut::AllocMoveArray<nw::gfx::GfxObjectEntry>::~AllocMoveArray() {
    nw::gfx::GfxObjectEntry *begin = m_Elements;
    nw::gfx::GfxObjectEntry *end = m_End;
    for (nw::gfx::GfxObjectEntry *it = begin; it != end; ++it) {
        it->~GfxObjectEntry();
    }
    m_End = begin;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
template <> inline nw::ut::AllocMoveArray<nw::gfx::GfxObjectRecord>::~AllocMoveArray() {
    nw::gfx::GfxObjectRecord *begin = m_Elements;
    nw::gfx::GfxObjectRecord *end = m_End;
    for (nw::gfx::GfxObjectRecord *it = begin; it < end; ++it) {
        begin[it - begin].~GfxObjectRecord();
    }
    m_End = begin;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}

namespace nw { namespace gfx {

class GfxObjectTable {
public:
    u8 m_Pad00[0x0c];
    nw::ut::AllocMoveArray<GfxObjectEntry> m_Objects;      // +0x0c
    nw::ut::AllocMoveArray<GfxObjectRecord> m_RecordsA;    // +0x1c
    nw::ut::AllocMoveArray<GfxObjectRecord> m_RecordsB;    // +0x2c
    // allocate each array for count elements: the arguments by const reference, one function per array (the game
    // reuses one stack slot for the array temporaries and reads the allocator from its argument slot each time)
    void CreateObjects(os::IAllocator *const &allocator, const s32 &count) {
        GfxObjectEntry *entries = AllocElements<GfxObjectEntry>(allocator, count);
        m_Objects = nw::ut::AllocMoveArray<GfxObjectEntry>(entries, count, allocator);
    }
    void CreateRecordsA(os::IAllocator *const &allocator, const s32 &count) {
        GfxObjectRecord *records = AllocElements<GfxObjectRecord>(allocator, count);
        m_RecordsA = nw::ut::AllocMoveArray<GfxObjectRecord>(records, count, allocator);
    }
    void CreateRecordsB(os::IAllocator *const &allocator, const s32 &count) {
        GfxObjectRecord *records = AllocElements<GfxObjectRecord>(allocator, count);
        m_RecordsB = nw::ut::AllocMoveArray<GfxObjectRecord>(records, count, allocator);
    }
    template <typename T> static T *AllocElements(os::IAllocator *const &allocator, const s32 &count) {
        return static_cast<T *>(allocator->Alloc(sizeof(T) * count, 4));
    }
};

} }
#endif
