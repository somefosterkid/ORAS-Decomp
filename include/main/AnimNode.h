#ifndef HOIST_ANIMNODE_H
#define HOIST_ANIMNODE_H

#include "types.h"

struct AnimTarget;

namespace gfl {
namespace grp {
namespace g3d {
struct AnimNode {
    u8 m_pad0[8];
    AnimTarget* m_target; // +0x08
};
}
}
}

#endif
