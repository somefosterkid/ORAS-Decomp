#ifndef HOIST_FLAGGED04_H
#define HOIST_FLAGGED04_H

#include "types.h"

namespace nn {
namespace nex {
struct Flagged04 {
    u32 m_00;
    void* m_ptr; // +0x04
    u8 m_flag;   // +0x08

    u32 GetIfFlag() const;
};
}
}

#endif
