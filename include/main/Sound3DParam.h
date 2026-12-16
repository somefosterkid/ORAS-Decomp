#ifndef HOIST_SOUND3DPARAM_H
#define HOIST_SOUND3DPARAM_H

#include "types.h"

namespace nw {
namespace snd {
struct Sound3DParam {
    u8 m_pad0[0x18];
    u32 m_18;
    u32 m_1C;
    u32 m_20;
    f32 m_panRange; // +0x24: default 0.5f
    u8 m_28;        // +0x28: default 1
    u8 m_29;        // +0x29: default 0

    void Reset();
};
}
}

#endif
