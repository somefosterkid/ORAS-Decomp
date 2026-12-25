// The object of code.bin 0x003A194C: copies a file block into its buffer in pieces (offsets only; names guessed).
#ifndef UNK_MAIN_CHUNKREADER_H
#define UNK_MAIN_CHUNKREADER_H

#include "types.h"

struct Unk_main_ChunkReader {
    u32 m_0;
    s32 m_4;       // +0x04, 0: one buffer, the write position advances; else a second buffer follows
    u8 *m_8;       // +0x08, the buffer being filled
    u8 *m_c;       // +0x0c, the second buffer
    u32 m_10;      // +0x10, buffer size
    void *m_14;    // +0x14, the open file
    u32 m_18;
    u32 m_1c;      // +0x1c, bytes per step
    u32 m_20;      // +0x20, write position
    u32 m_24;      // +0x24, bytes read
    u32 m_28;      // +0x28, total bytes
};

#endif
