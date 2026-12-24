#ifndef MAIN_UNK_001CAD04_H
#define MAIN_UNK_001CAD04_H
#include "types.h"
struct UnkBuf {
    u8 pad0[4];
    u32 *m_4;
    u32 m_8;
    u32 m_c;
};
struct UnkFlagOwner {
    u8 pad0[0x148];
    s32 m_148;
};
#endif
