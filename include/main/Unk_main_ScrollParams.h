#ifndef MAIN_UNK_MAIN_SCROLLPARAMS_H
#define MAIN_UNK_MAIN_SCROLLPARAMS_H
#include "types.h"
// Names guessed from sub_main_00345494 (tuning values of the drag/scroll record).
struct Unk_main_ScrollParams {
    u8 m_pad0[6];
    s16 m_speed;     // +0x6
    u8 m_pad8[4];
    s16 m_threshold; // +0xc
    s16 m_margin;    // +0xe
};
extern "C" Unk_main_ScrollParams data_00630E48;
#endif
