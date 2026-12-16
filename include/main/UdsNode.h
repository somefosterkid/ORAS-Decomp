#ifndef HOIST_UDSNODE_H
#define HOIST_UDSNODE_H

#include "types.h"

struct MigrationStateHolder;

namespace nn {
namespace pia {
namespace local {
struct UdsNode {
    u8 m_pad0[0x1154];
    u32 m_1154;                         // +0x1154
    u32 m_1158;                         // +0x1158
    u8 m_pad115C[0x28];
    MigrationStateHolder* m_migMgr;     // +0x1184
    u8 m_pad1188[0x17C5];
    u8 m_migrationEnabled;              // +0x294D
    u8 m_pad294E[0x121];
    u8 m_flag2A6F;                      // +0x2A6F
    void* m_obj2A70;                    // +0x2A70

    bool IsMigrationReady();
    void Dispatch2A70(void* arg);
    void SetPair1154(u32 a, u32 b);
};
}
}
}

#endif
