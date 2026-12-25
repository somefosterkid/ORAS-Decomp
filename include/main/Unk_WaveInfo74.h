#ifndef INCLUDE_MAIN_UNK_WAVEINFO74_H
#define INCLUDE_MAIN_UNK_WAVEINFO74_H

#include "types.h"

// stream / wave format of a voice (sub_main_003316F0, sub_main_0033669C); 0x74 bytes
struct Unk_WaveInfo74 {
    u8 m_0;     // sample format
    s32 m_4;    // channel count, at most 2
    s32 m_8;    // sample rate
    u32 m_c;
    u32 m_10;   // length in samples
    u8 m_14[0x60];
};

#endif
