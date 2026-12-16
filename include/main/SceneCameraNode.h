#ifndef HOIST_SCENECAMERANODE_H
#define HOIST_SCENECAMERANODE_H

#include "types.h"

struct CameraExtra;

namespace gfl {
namespace grp {
namespace g3d {
struct SceneCameraNode {
    u8 m_pad0[0x260];
    CameraExtra* m_extra; // +0x260
};
}
}
}

#endif
