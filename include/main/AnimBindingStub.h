#ifndef HOIST_ANIMBINDINGSTUB_H
#define HOIST_ANIMBINDINGSTUB_H

#include "types.h"

namespace nw {
namespace gfx {
struct AnimBindingStub {
    u8 m_pad0[8];
    void* m_08; // +0x08

    void Clear08();
    u32 Set08ReturnZero(void* p);
};
}
}

#endif
