#ifndef HOIST_BLOOMFILTER_H
#define HOIST_BLOOMFILTER_H

#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {
struct BloomFilter {
    u8 m_pad0[0x3C];
    void* m_target; // +0x3C

    bool SetTargetIfEmpty(void* target);
};
}
}
}

#endif
