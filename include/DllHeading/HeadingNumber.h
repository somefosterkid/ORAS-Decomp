#ifndef DLLHEADING_HEADINGNUMBER_H
#define DLLHEADING_HEADINGNUMBER_H

#include "types.h"
#include "DllNuts/NutsText.h"

// DllHeading twin of NutsNumber: the number shown is at 0x20
struct HeadingNumber {
    u8 pad0[4];
    NutsText m_text;
    u32 m_10;
    u8 pad1[0xC];
    s32 m_20;
};

#endif
