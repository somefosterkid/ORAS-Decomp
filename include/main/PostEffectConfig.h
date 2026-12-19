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
    u32 m_0c;
    void* m_10;     // g6t934: the effect's parameter block (e.g. Unk_PostEffectBlurDesc for kind 2)

    void Reset();
};
}
}
}

#endif
