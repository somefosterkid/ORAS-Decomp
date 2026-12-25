#ifndef INCLUDE_MAIN_UNK_WAVEBLOCK_H
#define INCLUDE_MAIN_UNK_WAVEBLOCK_H

#include "types.h"
// a block of a binary wave file: tag, size, body
struct Unk_WaveBlock {
    u32 m_magic;
    u32 m_size;
    u8 m_body[1];
};

#endif
