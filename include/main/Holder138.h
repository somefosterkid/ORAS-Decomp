#ifndef HOIST_HOLDER138_H
#define HOIST_HOLDER138_H

#include "types.h"

struct Sub78;

namespace nn {
namespace nex {
struct Holder138 {
    u8 m_pad0[0x138];
    Sub78* m_sub; // +0x138

    u32 GetSub78() const;
    void CallSub();
};
}
}

#endif
