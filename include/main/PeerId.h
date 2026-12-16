#ifndef HOIST_PEERID_H
#define HOIST_PEERID_H

#include "types.h"

namespace netapp {
struct PeerId {
    u32 m_principalId;          // +0x00
    u32 m_04;                   // +0x04
    unsigned long long m_uid;   // +0x08
};
}

#endif
