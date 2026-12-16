#ifndef HOIST_HANDLE1C_H
#define HOIST_HANDLE1C_H

#include "types.h"

namespace nn {
namespace nex {
struct Handle1C {
    u8 m_pad0[0x1C];
    s32 m_1c; // +0x1C

    void ResetA();
    void ResetB();
};
}
}

#endif
