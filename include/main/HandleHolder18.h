#ifndef HOIST_HANDLEHOLDER18_H
#define HOIST_HANDLEHOLDER18_H

#include "types.h"

namespace nn {
namespace pia {
namespace common {
struct HandleHolder18 {
    u8 m_pad0[0x18];
    s32 m_handle; // +0x18

    void ResetHandle();
};
}
}
}

#endif
