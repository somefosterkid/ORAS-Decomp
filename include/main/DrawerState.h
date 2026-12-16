#ifndef HOIST_DRAWERSTATE_H
#define HOIST_DRAWERSTATE_H

#include "types.h"

namespace nw {
namespace lyt {
struct DrawerState {
    u8 m_pad0[0x1B4];
    void* m_shader; // +0x1B4
};
}
}

#endif
