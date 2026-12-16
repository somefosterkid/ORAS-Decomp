#ifndef HOIST_MODELSTUB_H
#define HOIST_MODELSTUB_H

#include "types.h"

namespace nw {
namespace gfx {
struct ModelStub {
    u8 m_pad0[0x58];
    u8 m_dirty58;   // +0x58
    u8 m_dirty59;   // +0x59
    u8 m_pad5A[2];
    void* m_skel;   // +0x5C

    void SetSkeleton(void* skel);
};
}
}

#endif
