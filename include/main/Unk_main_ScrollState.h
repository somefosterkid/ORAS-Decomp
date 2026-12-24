#ifndef MAIN_UNK_MAIN_SCROLLSTATE_H
#define MAIN_UNK_MAIN_SCROLLSTATE_H

#include "types.h"

// Names guessed from sub_main_003451A0 (a drag/scroll state record).
struct Unk_main_ScrollState {
    u8 m_pad00[4];
    u8 m_mode;   // +0x4
    u8 m_stopMax; // +0x5: no positions above 0
    u8 m_stopMin; // +0x6: no positions below 0
    u8 m_active; // +0x7
    s16 m_range; // +0x8
    s16 m_delta; // +0xa
    s16 m_pos;   // +0xc
    s16 m_target; // +0xe
    s16 m_start; // +0x10
    s16 m_last;  // +0x12
};

#endif
