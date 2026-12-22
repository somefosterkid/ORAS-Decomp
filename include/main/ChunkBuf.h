#ifndef HOIST_CHUNKBUF_H
#define HOIST_CHUNKBUF_H

#include "types.h"

struct ChunkBuf { u8 pad0[0xC84]; u32 m_len; u16 m_id; };

#endif
