// nw::gfx resource whose runtime object size code.bin 0x002ED724 adds to a memory size calculator, and which
// 0x002ED0A0 copies with everything it points at into one block of the allocator. Names are ours.
#ifndef NW_GFX_RESMEMBERSIZE_H
#define NW_GFX_RESMEMBERSIZE_H
#include "types.h"
#include "nw_gfx_ResPtr.h"

namespace nw { namespace gfx {

// first word of an entry below: one bit, picks the size of its runtime object
struct ResMemberKindData {
    s32 m_Kind;
};
// the table at +0x0c of the resource
struct ResMemberTableData {
    u32 m_00;
    ResPtr<ResMemberKindData> m_Kind;   // +0x04
    u8 m_Pad08[0x14 - 0x08];
    s32 m_DataSize;                     // +0x14: bytes of m_Data
    ResPtr<u8> m_Data;                  // +0x18
    s32 m_ElementCount;                 // +0x1c: words
    ResPtr<u32> m_Elements;             // +0x20
};
struct ResMemberData {
    s32 m_TypeInfo;
    u8 m_Pad04[0x0c - 0x04];
    ResPtr<ResMemberTableData> m_Table; // +0x0c
    ResPtr<const char> m_Name;          // +0x10
    ResPtr<ResMemberKindData> m_14;     // +0x14
    ResPtr<ResMemberKindData> m_18;     // +0x18
};
// the handle
struct ResMember {
    ResMemberData *m_Data;
};

} }
#endif
