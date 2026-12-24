#ifndef DLLBATTLE_UNK_DLLBATTLE_RANKMON_H
#define DLLBATTLE_UNK_DLLBATTLE_RANKMON_H
#include "types.h"

// Battle member as seen by the rank change: id byte at +0x19, seven signed ranks at +0x104 (names guessed).
struct Unk_DllBattle_RankMon {
    u8 unk_000[0x19];
    u8 m_19;
    u8 unk_01a[0x104 - 0x1a];
    s8 m_104;
    s8 m_105;
    s8 m_106;
    s8 m_107;
    s8 m_108;
    s8 m_109;
    s8 m_10a;
};

#endif
