#ifndef HOIST_RENDERTARGETTABLE_H
#define HOIST_RENDERTARGETTABLE_H

#include "types.h"

struct RenderTargetEntry;

namespace gfl {
namespace grp {
struct RenderTargetTable {
    RenderTargetEntry* m_entries; // +0x00
    u16 m_count;                  // +0x04

    void InvokeEntry(u32 idx, u32 a, u32 b);
};
}
}

#endif
