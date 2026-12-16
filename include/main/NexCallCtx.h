#ifndef HOIST_NEXCALLCTX_H
#define HOIST_NEXCALLCTX_H

#include "types.h"

namespace nn {
namespace nex {
struct NexCallCtx {
    u8 m_pad0[0x10];
    u8 m_state; // +0x10
};
}
}

#endif
