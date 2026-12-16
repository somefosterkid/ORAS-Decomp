#ifndef HOIST_POSTEFFECTCONFIG_H
#define HOIST_POSTEFFECTCONFIG_H

#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {
struct PostEffectConfig {
    u32 m_00;
    u32 m_04;
    u8 m_08;
    u8 m_pad9[3];
    u32 m_0C;
    u32 m_10;

    void Reset();
};
}
}
}

#endif
