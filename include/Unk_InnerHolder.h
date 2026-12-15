#pragma once
#include "types.h"

// An object whose member at +0xc points to the inner object the 0x004D14xx wrappers operate on.
struct Unk_InnerHolder {
    u8 m_00[0xc];
    void *m_0c;
};
