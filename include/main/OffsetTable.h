#ifndef HOIST_OFFSETTABLE_H
#define HOIST_OFFSETTABLE_H

#include "types.h"

struct OffsetTable {
    u16 m_kind;
    u16 m_count;
    s32 m_offsets[1];
};

#endif
