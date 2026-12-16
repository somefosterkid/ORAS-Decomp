#ifndef HOIST_UNITANIMHOLDER_H
#define HOIST_UNITANIMHOLDER_H

#include "types.h"

struct AnimNode;

namespace gfl {
namespace grp {
namespace g3d {
struct UnitAnimHolder {
    u8 m_pad0[0x24];
    s32 m_count;      // +0x24
    AnimNode* m_head; // +0x28

    void Forward2C();
    void Forward1C();
    void Forward34();
    void Forward48(u32 a);
    void Forward14();
};
}
}
}

#endif
