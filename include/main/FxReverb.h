#ifndef HOIST_FXREVERB_H
#define HOIST_FXREVERB_H

#include "types.h"

namespace nw {
namespace snd {
struct FxReverb {
    u8 m_pad0[0x30];
    void* m_buf; // +0x30
    u32 m_size;  // +0x34

    bool SetBuffer(void* buf, u32 size);
};
}
}

#endif
