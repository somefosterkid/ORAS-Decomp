#ifndef MAIN_UNK_MAIN_SCROLLPARAMS_H
#define MAIN_UNK_MAIN_SCROLLPARAMS_H
#include "types.h"
// Names guessed from sub_main_00345494 (tuning values of the drag/scroll record).
struct Unk_main_ScrollParams {
    s16 m_damping;   // +0x0: numerator
    s16 m_dampingDiv; // +0x2
    s16 m_step;      // +0x4
    s16 m_speed;     // +0x6
    u8 m_pad8[4];
    s16 m_threshold; // +0xc
    s16 m_margin;    // +0xe
};
extern "C" Unk_main_ScrollParams data_00630E48;
#endif
