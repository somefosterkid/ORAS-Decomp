#ifndef HOIST_H3DRESBASE_H
#define HOIST_H3DRESBASE_H

#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {
struct H3dResBase {
    u8 m_pad0[8];
    s32 m_08;   // +0x08
    u32 m_0C;   // +0x0C
    void* m_10; // +0x10

    void ResetTexture();
    void ReleaseMaterialAnim();
    void ResetSkeletalAnim();
    void ResetVisibilityAnim();
};
}
}
}

#endif
