#ifndef UNK_DLLKAWAIGARI_STATS_H
#define UNK_DLLKAWAIGARI_STATS_H

#include "types.h"

// Only the offsets are the game's; names are guesses.
class Unk_KgStats {
public:
    u8 unk_0[0x578];
    s32 m_578;
    u8 unk_57c[0xC];
    s32 m_588;
    u8 unk_58c[4];
    s32 m_590;
    u8 unk_594[0xC];
    s32 m_5a0;
    u8 unk_5a4[0x18];
    s32 m_5bc;
    u8 unk_5c0[0x14];
    s32 m_5d4;
    u8 unk_5d8[0x20];
    s32 m_5f8;
    s32 m_5fc;
    s32 m_600;
    s32 m_604;

    s32 f_DllKawaigari_00020148();
};

#endif
