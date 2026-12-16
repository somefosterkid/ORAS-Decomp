#ifndef HOIST_MEMORYSOUNDARCHIVE_H
#define HOIST_MEMORYSOUNDARCHIVE_H

#include "types.h"

namespace nw {
namespace snd {
struct MemorySoundArchive {
    u8 m_pad0[0x14];
    u32 m_14;
    u32 m_18;
    u32 m_1C;

    void Clear();
};
}
}

#endif
