#ifndef HOIST_PICTUREPANE_H
#define HOIST_PICTUREPANE_H

#include "types.h"

namespace nw {
namespace lyt {
struct PicturePane {
    u8 m_pad0[0x140];
    u32 m_vtxColors[4]; // +0x140

    void SetVertexColor(u32 idx, const u32* color);
};
}
}

#endif
