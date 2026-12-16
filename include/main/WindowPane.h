#ifndef HOIST_WINDOWPANE_H
#define HOIST_WINDOWPANE_H

#include "types.h"

namespace nw {
namespace lyt {
struct WindowPane {
    u8 m_pad0[0x148];
    u32 m_vtxColors[4]; // +0x148

    void SetVertexColor(u32 idx, const u32* color);
};
}
}

#endif
