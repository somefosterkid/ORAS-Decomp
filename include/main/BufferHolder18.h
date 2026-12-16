#ifndef HOIST_BUFFERHOLDER18_H
#define HOIST_BUFFERHOLDER18_H

#include "types.h"

namespace nn {
namespace nex {
struct BufferHolder18 {
    u8 m_pad0[0x18];
    void* m_buf; // +0x18
    u8 m_pad1C[0x38];
    u32 m_count; // +0x54

    void Init(u32 a, u32 b, u32 c);
    void Release();
    void Destroy();
};
}
}

#endif
