#ifndef HOIST_UDSNODEBASE_H
#define HOIST_UDSNODEBASE_H

#include "types.h"

namespace nn {
namespace pia {
namespace local {
struct UdsNodeBase {
    void* m_vtable;              // +0x00
    u16 m_nodeId;                // +0x04
    u8 m_pad6[0x0A];
    unsigned long long m_tick;   // +0x10
    u8 m_pad18[6];
    u8 m_state;                  // +0x1E
    u8 m_pad1F[0x2D];
    UdsNodeCallback m_callback;  // +0x4C
    void* m_userData;            // +0x50

    bool IsConnected() const;
    u32 ForwardCheck1(void* ptr);
    void InvokeCallback1(u32 arg);
    u32 ForwardCheck3(void* a, void* b, u32 c);
    void OnDisconnect(u32 reason);
    void InvokeCallback4();
};
}
}
}

#endif
