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

static __forceinline u32 Unk_NwByteDiff(const u32 *a, const u32 *b) {
    return reinterpret_cast<const u8 *>(a) - reinterpret_cast<const u8 *>(b);
}

static __forceinline void Unk_NwOpenSegment(Unk_NwCommandJump *w, u32 *start, u32 *sizeSlot) {
    w->m_8 = start;
    w->m_c = sizeSlot;
}

static __forceinline u32 *Unk_NwCursor(Unk_NwCommandJump *w) { return w->m_0; }
static __forceinline void Unk_NwSetCursor(Unk_NwCommandJump *w, u32 *p) { w->m_0 = p; }

// sub_001F98B4 written out: jumps into commands (size bytes) unless there are none
static __forceinline void Unk_NwJump(Unk_NwCommandJump *w, const u32 *commands, u32 size) {
    if (commands != 0) {
        Unk_NwSetCursor(w, sub_001F9964(Unk_NwCursor(w), (Unk_NwByteDiff(Unk_NwCursor(w), w->m_8) & ~3) + 0x18));
        u32 *sizeSlot;
        u32 *p = sub_001F99B0(Unk_NwCursor(w), &sizeSlot, commands, size);
        u32 *prev = w->m_c;
        Unk_NwSetCursor(w, p);
        if (prev != 0) {
            *prev = Unk_NwByteDiff(p, w->m_8) >> 3;
        }
        u32 first = w->m_10;
        Unk_NwOpenSegment(w, Unk_NwCursor(w), sizeSlot);
        if (first == 0) {
            w->m_10 = Unk_NwByteDiff(Unk_NwCursor(w), w->m_4) & ~3;
        }
    }
}

// holds the cursor while a material's prepared lists are chained (0x00396D84 keeps a second copy of the pointer)
struct Unk_NwCommandChain {
    Unk_NwCommandJump *m_jump;

    Unk_NwCommandChain(Unk_NwCommandJump *jump) : m_jump(jump) {}
    __forceinline void Add(const u32 *const &commands, const u32 &count) const {
        Unk_NwJump(m_jump, commands, count << 2);
    }
};

#endif
