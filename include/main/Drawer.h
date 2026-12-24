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
    u8 m_pad1E0[0x30];
    // uniform locations of the three-component settings, per material stage
    s32 m_slots210[6];    // +0x210
    s32 m_slots228[6];    // +0x228
    s32 m_slots240[6];    // +0x240
    s32 m_slots258[6];    // +0x258

    void DrawQuad(const Vec2f* p1, const Vec2f* p2);
    void SetSlot1D0(u32 idx, u32 val);
};
}
}

#endif
