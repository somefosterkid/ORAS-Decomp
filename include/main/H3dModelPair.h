#ifndef HOIST_H3DMODELPAIR_H
#define HOIST_H3DMODELPAIR_H

#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {
struct H3dModelPair {
    s32 m_00;
    s32 m_04;

    void Reset();
};
}
}
}

#endif
