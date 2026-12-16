#ifndef HOIST_CALLCTXHOLDER_H
#define HOIST_CALLCTXHOLDER_H

#include "types.h"

struct NexCallCtx;

namespace nn {
namespace nex {
struct CallCtxHolder {
    u8 m_pad0[3];
    u8 m_active;       // +0x03
    u8 m_pad4[0x124];
    NexCallCtx* m_ctx; // +0x128

    bool CancelPending();
};
}
}

#endif
