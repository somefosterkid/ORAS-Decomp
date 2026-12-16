#ifndef HOIST_RENDERTARGETENTRY_H
#define HOIST_RENDERTARGETENTRY_H

#include "types.h"

namespace gfl {
namespace grp {
struct RenderTargetEntry {
    u32 m_00;
    u8 m_active;     // +0x04
    u8 m_pad5[0x3B]; // total size 0x40
};
}
}

#endif
