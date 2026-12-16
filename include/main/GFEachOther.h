#ifndef HOIST_GFEACHOTHER_H
#define HOIST_GFEACHOTHER_H

#include "types.h"

namespace netapp {
namespace beacon {
struct GFEachOther {
    u8 m_pad0[0xC4];
    void* m_session; // +0xC4

    bool IsStopped() const;
    bool Stop();
};
}
}

#endif
