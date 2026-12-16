#ifndef HOIST_NEXVIRTUALNETWORK_H
#define HOIST_NEXVIRTUALNETWORK_H

#include "types.h"

struct UdsTransportAdapter;

namespace nn {
namespace pia {
namespace local {
struct NexVirtualNetwork {
    void* m_vtable;                  // +0x00
    UdsTransportAdapter* m_adapter;  // +0x04
    u16 m_08;                        // +0x08
    u16 m_localNodeId;               // +0x0A

    UdsTransportAdapter* GetOrCreateAdapter();
    void DestroyAdapter();
    bool IsDifferentNodeId(u16 nodeId) const;
};
}
}
}

#endif
