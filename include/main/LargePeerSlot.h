#ifndef HOIST_LARGEPEERSLOT_H
#define HOIST_LARGEPEERSLOT_H

#include "types.h"

struct PeerId;

namespace netapp {
struct LargePeerSlot {
    u8 m_pad0[0x1B8];
    u32 m_principalId;          // +0x1B8
    u32 m_1bc;                  // +0x1BC
    unsigned long long m_uid;   // +0x1C0
    u32 m_1c8;                  // +0x1C8
    u32 m_active;               // +0x1CC

    void ClearIfPeer(const PeerId* peer);
    void CopyPayload(const void* src);
};
}

#endif
