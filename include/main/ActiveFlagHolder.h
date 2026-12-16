#ifndef HOIST_ACTIVEFLAGHOLDER_H
#define HOIST_ACTIVEFLAGHOLDER_H

#include "types.h"

namespace nn {
namespace pia {
namespace common {
struct ActiveFlagHolder {
    u8 m_active; // +0x00
    u8 m_pad1[0x3B];
    s32 m_id;    // +0x3C

    void ResetIfActive();
};
}
}
}

#endif
