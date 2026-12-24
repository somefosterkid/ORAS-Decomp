#ifndef INCLUDE_NW_UNK_NWCOMMANDJUMP_H
#define INCLUDE_NW_UNK_NWCOMMANDJUMP_H
// g6t3474: the GPU command cursor of the nw drawing code (0x001F98B4, 0x004BC8C4): it writes commands and jumps
// into prepared command lists. Each jump starts a new segment; the size word of the last jump is filled in later.
#include "types.h"
#include "MathTypes.h"

struct Unk_NwCommandJump {
    u32 *m_0;       // +0x00 write cursor
    u32 *m_4;       // +0x04 start of the buffer
    u32 *m_8;       // +0x08 start of the segment being written
    u32 *m_c;       // +0x0C size word (in 8 byte units) of the open segment
    u32 m_10;       // +0x10 byte size up to the first jump

    void sub_001F98B4(const u32 *commands, u32 size);
};

// fills the segment with zero words up to the 16 byte grid; size: bytes written, the jump included
u32 *sub_001F9964(u32 *command, u32 size);
// writes a jump to commands (size bytes); *sizeSlot: the size word for the code after the return
u32 *sub_001F99B0(u32 *command, u32 **sizeSlot, const u32 *commands, u32 size);
// three-row matrix as twelve uniform words, header in place 1
void sub_0019B4A8(u32 *command, const Mtx34 *mtx, u32 header);

#endif
