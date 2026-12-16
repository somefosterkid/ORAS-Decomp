#ifndef HOIST_SMALLPEERSLOT_H
#define HOIST_SMALLPEERSLOT_H

#include "types.h"

struct PeerId;

namespace netapp {
struct SmallPeerSlot {
    u8 m_pad0[0x18];
    u32 m_principalId;          // +0x18
    u32 m_1C;                   // +0x1C
    unsigned long long m_uid;   // +0x20
    u32 m_28;                   // +0x28
    u32 m_active;               // +0x2C

    void ClearIfPeer(const PeerId* peer);
};
}

#endif
