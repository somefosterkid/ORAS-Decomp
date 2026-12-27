// What sub_main_0010E090 returns for an event context.
#ifndef INCLUDE_MAIN_UNK_MAIN_EXTARC_H
#define INCLUDE_MAIN_UNK_MAIN_EXTARC_H
#include "types.h"

struct Unk_main_ExtArcInfo {
    u8 m_0[0x468];
    u32 m_468;
    u32 GetM468() const;    // armlink inlined every call (src/main/removed/ExtArcInfo.cpp)
};
struct Unk_main_ExtArc {
    Unk_main_ExtArcInfo *m_00;
    u8 unk_04[0xA];
    u8 m_0E;
    u8 unk_0F;
    char m_10[0x41C];
    u8 m_42C;
};
#endif
