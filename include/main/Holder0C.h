#ifndef HOIST_HOLDER0C_H
#define HOIST_HOLDER0C_H

#include "types.h"

struct Sub0C;

namespace nn {
namespace nex {
struct Holder0C {
    u8 m_pad0[0x0C];
    Sub0C* m_sub; // +0x0C

    bool GetFlag0A() const;
    u16 GetField08() const;
};
}
}

#endif
