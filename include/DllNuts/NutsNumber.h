#ifndef HOIST_NUTSNUMBER_H
#define HOIST_NUTSNUMBER_H

#include "types.h"
#include "DllNuts/NutsText.h"

struct NutsNumber {
    u8 pad0[4];
    NutsText m_text;
    u32 m_10;
    u8 pad1[0x18];
    s32 m_2c;
};

#endif
