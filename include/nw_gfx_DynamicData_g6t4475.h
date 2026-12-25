#ifndef NW_GFX_DYNAMICDATA_G6T4475_H
#define NW_GFX_DYNAMICDATA_G6T4475_H

#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"  // nw::os::IAllocator

// A run-time built resource block and the description it points to (code.bin 0x0030E474 frees both).
// The class is not named by the game; the names are ours.
struct Unk_gfx_DynamicDataDesc {
    u8 m_unk0[0xc];
    s32 m_toName;                     // +0x0C self-relative offset, 0 when the block has no name of its own
    nw::os::IAllocator *m_allocator;  // +0x10 frees the name, the description and the block
};

struct Unk_gfx_DynamicData {
    u8 m_unk0[0x38];
    s32 m_toDesc;                     // +0x38 self-relative offset of the description
};

#endif
