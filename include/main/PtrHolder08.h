#ifndef HOIST_PTRHOLDER08_H
#define HOIST_PTRHOLDER08_H

#include "types.h"

namespace nn {
namespace nex {
struct PtrHolder08 {
    u8 m_pad0[8];
    u32* m_ptr; // +0x08

    u32 Deref() const;
};
}
}

#endif
