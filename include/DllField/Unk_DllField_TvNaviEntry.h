#ifndef DLLFIELD_UNK_DLLFIELD_TVNAVIENTRY_H
#define DLLFIELD_UNK_DLLFIELD_TVNAVIENTRY_H

#include "types.h"

// one search result shown by PMN_TvNavi (argument of DllField:0x000A97A8 and 0x000AA880)
struct Unk_DllField_TvNaviEntry {
    struct Data {
        u16 m_0;  // both ids go into the word set
        u16 m_2;
        u8 m_4;
        u8 m_5;  // table index, below 3 (0x000A97A8)
        u8 m_6;
        u8 m_7;  // number, shown up to 99 (0x000A97A8)
        u8 m_8;  // table index, below 6 (0x000A97A8)
    };
    u8 unk_0[0x10];
    u8 m_10[0x1d];  // +0x10, the name (0x00073D18)
    u8 m_2d;  // +0x2d, handed over with the name
    u8 unk_2e[2];
    Data m_30;  // +0x30
};

#endif
