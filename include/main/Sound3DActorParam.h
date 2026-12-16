#ifndef HOIST_SOUND3DACTORPARAM_H
#define HOIST_SOUND3DACTORPARAM_H

#include "types.h"

namespace nw {
namespace snd {
struct Sound3DActorParam {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u8 m_0C; // +0x0C: default 0x2F
    u8 m_0D; // +0x0D: default 0

    void Reset();
};
}
}

#endif
