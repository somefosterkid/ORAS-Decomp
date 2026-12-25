#ifndef HOIST_HANDLE00_H
#define HOIST_HANDLE00_H

#include "types.h"

namespace nw {
namespace gfx {
struct Handle00 {
    s32 m_id; // +0x00

    Handle00() { Reset(); }  // the same code as Reset (0x002E7000)
    void Reset();
};
}
}

#endif
