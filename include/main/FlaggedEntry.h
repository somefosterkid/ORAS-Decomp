#ifndef HOIST_FLAGGEDENTRY_H
#define HOIST_FLAGGEDENTRY_H

#include "types.h"

namespace netapp {
struct FlaggedEntry {
    u8 m_pad0[0xC8];
    u32 m_flags;                // +0xC8
};
}

#endif
