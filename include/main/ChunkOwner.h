#ifndef HOIST_CHUNKOWNER_H
#define HOIST_CHUNKOWNER_H

#include "types.h"

struct ChunkBuf;

struct ChunkOwner {
    u8 pad0[0x194C];
    ChunkBuf *m_buf[2];
};

#endif
