#ifndef NW_GFX_NAMEDDATA_G6T4475_H
#define NW_GFX_NAMEDDATA_G6T4475_H

#include "types.h"

// A run-time built resource with two self-relative names (0x00311A38 frees it); names are ours.
struct Unk_gfx_NamedData {
    u8 m_unk0[8];
    s32 m_toName;      // +0x08
    s32 m_toFullName;  // +0x0C
};

#endif
