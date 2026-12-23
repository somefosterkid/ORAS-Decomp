#ifndef HOIST_DRAWER_H
#define HOIST_DRAWER_H

#include "types.h"


namespace nw {
namespace lyt {
struct DrawerState;
struct Vec2f;

struct Drawer {
    u8 m_pad0[0x80];
    DrawerState* m_state; // +0x80
    u8 m_pad84[0x14C];
    void* m_slots1D0[4];  // +0x1D0

    void DrawQuad(const Vec2f* p1, const Vec2f* p2);
    void SetSlot1D0(u32 idx, u32 val);
};
}
}

#endif
