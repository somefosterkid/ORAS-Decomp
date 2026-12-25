#ifndef HOIST_PSSPEERID_H
#define HOIST_PSSPEERID_H

#include "types.h"

namespace netapp {
namespace pss {
struct PssPeerId {
    u32 m_principalId;          // +0x00
    u32 m_04;                   // +0x04
    unsigned long long m_uid;   // +0x08

    PssPeerId() {}
    PssPeerId(u32 principalId, unsigned long long uid) {
        m_principalId = principalId;
        m_uid = uid;
    }
    bool IsValid() const;
    bool IsUidAtLeast(const PssPeerId* other) const;
};
}
}

#endif
