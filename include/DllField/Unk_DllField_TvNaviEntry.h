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

// the other kind of result (argument of DllField:0x000AB154), same head
struct Unk_DllField_TvNaviEntry_000AB154 {
    struct Data {
        u16 m_0;  // ids for the word set
        u16 m_2;
        u16 m_4;
        wchar_t m_6[14];  // +0x6, a text, copied into a string buffer
        u16 m_22;
        u8 m_24;  // 1: message 0x9d, else 0x9e
        u16 m_26;  // optional third id, 0 = none
    };
    u8 unk_0[0x10];
    u8 m_10[0x1d];  // +0x10, the name (0x00073D18)
    u8 m_2d;  // +0x2d, handed over with the name
    u8 unk_2e[2];
    Data m_30;  // +0x30
};

#endif
