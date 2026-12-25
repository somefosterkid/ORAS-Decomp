// the size in bytes the runtime object of a resource needs (code.bin 0x0031B03C): a base part, a part per entry of a
// table of self-relative pointers and one more when the description names a callback. Names are ours.
#ifndef NW_GFX_RESSIZESOURCE_G6T3072_H
#define NW_GFX_RESSIZESOURCE_G6T3072_H
#include "types.h"
#include "nw_gfx_ResPtr.h"

namespace nw { namespace gfx {

struct ResSizeEntry {
    u8 m_Pad00[8];
    u32 m_Flags;            // +0x08
};
struct ResSizeSource {
    u8 m_Pad00[0x38];
    s32 m_EntryCount;       // +0x38
    s32 m_Entries;          // +0x3c: self-relative offset of the ResPtr<ResSizeEntry> table
};
struct ResSizeDescription {
    u8 m_Pad00[0x10];
    s32 m_10;               // +0x10
};

} }

#endif
