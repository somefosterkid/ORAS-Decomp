#ifndef HOIST_UDSMIGRATIONNODEINFOFULL_H
#define HOIST_UDSMIGRATIONNODEINFOFULL_H

#include "types.h"

namespace nn {
namespace pia {
namespace local {
struct UdsMigrationNodeInfoFull {
    void* m_vtable;               // +0x00
    u8 m_active;                  // +0x04
    u8 m_pad5[3];
    u16 m_nodeId;                 // +0x08
    u16 m_0A;                     // +0x0A
    u32 m_0C;                     // +0x0C
    unsigned long long m_tick;    // +0x10

    void Reset();
};
}
}
}

#endif
