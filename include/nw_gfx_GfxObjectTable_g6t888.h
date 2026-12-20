// a gfx object table built from a resource (g6t888, from code.bin 0x00307DE0; the class and member names are ours,
// the roles come from the code): keyed owned gfx objects, then two arrays of 8-byte records.
#ifndef NW_GFX_GFXOBJECTTABLE_G6T888_H
#define NW_GFX_GFXOBJECTTABLE_G6T888_H
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"

namespace nw { namespace gfx {

// one keyed object: the key (-1 = none) and the owning pointer
struct GfxObjectEntry {
    static void *operator new(size_t, void *memory) throw() { return memory; }
    GfxObjectEntry() : m_Key(-1) {}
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

class GfxObjectTable {
public:
    u8 m_Pad00[0x0c];
    nw::ut::AllocMoveArray<GfxObjectEntry> m_Objects;      // +0x0c
    nw::ut::AllocMoveArray<GfxObjectRecord> m_RecordsA;    // +0x1c
    nw::ut::AllocMoveArray<GfxObjectRecord> m_RecordsB;    // +0x2c
};

} }

// the arrays of these element types destroy their elements first
template <> inline nw::ut::AllocMoveArray<nw::gfx::GfxObjectEntry>::~AllocMoveArray() {
    nw::gfx::GfxObjectEntry *end = m_End;
    for (nw::gfx::GfxObjectEntry *it = m_Elements; it != end; ++it) {
        it->~GfxObjectEntry();
    }
    m_End = m_Elements;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
template <> inline nw::ut::AllocMoveArray<nw::gfx::GfxObjectRecord>::~AllocMoveArray() {
    for (nw::gfx::GfxObjectRecord *it = m_Elements; it < m_End; ++it) {
        it->~GfxObjectRecord();
    }
    m_End = m_Elements;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
#endif
