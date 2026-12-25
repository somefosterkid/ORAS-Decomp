// nw::os memory size calculator (g6t921 typed rebuilds of code.bin 0x002F3BC0 / 0x00307CB0): a running size, the
// current alignment and the largest alignment asked for. Every added block starts at the size rounded up to the
// current alignment. Names are ours.
#ifndef NW_OS_MEMORYSIZECALCULATOR_G6T921_H
#define NW_OS_MEMORYSIZECALCULATOR_G6T921_H
#include "types.h"

namespace nw { namespace os {

// the end minus one from a variable of its own: armcc then computes alignment - 1 for the mask alone, as the game does
inline u32 RoundUpSize(u32 value, u32 alignment) { u32 end = value + alignment; return (end - 1) & ~(alignment - 1); }
// the larger value; the arguments by const reference make armcc read a member again after a store (the game's form)
inline u32 MaxSize(const u32 &a, const u32 &b) { return a >= b ? a : b; }
template <typename T> inline T LargerSize(T a, T b) { return a >= b ? a : b; }

struct MemorySizeCalculator {
    MemorySizeCalculator() {}
    // an empty calculator (code.bin 0x00318004: the size of one copy, multiplied by the number of copies)
    explicit MemorySizeCalculator(u32 alignment) : m_Size(0), m_Alignment(alignment), m_MaxAlignment(alignment) {}
    u32 m_Size;
    u32 m_Alignment;        // +0x04
    u32 m_MaxAlignment;     // +0x08
    MemorySizeCalculator &Add(u32 size) {
        m_Size = RoundUpSize(m_Size, m_Alignment);
        m_Size += size;
        return *this;
    }
    void ChangeAlignment(u32 alignment) {
        m_Alignment = alignment;
        m_MaxAlignment = MaxSize(m_MaxAlignment, alignment);
    }
    // the same with the larger alignment from a template by value: armcc then reads m_MaxAlignment again after the size is stored
    // (code.bin 0x002F7938, 0x004B2EB4), where ChangeAlignment() keeps it (code.bin 0x002F3B78)
    void SetAlignment(u32 alignment) {
        m_Alignment = alignment;
        m_MaxAlignment = LargerSize(m_MaxAlignment, alignment);
    }
    // a block with an alignment of its own (code.bin 0x004B2EB4)
    MemorySizeCalculator &Add(u32 size, u32 alignment) {
        u32 previous = m_Alignment;
        SetAlignment(alignment);
        Add(size);
        SetAlignment(previous);
        return *this;
    }
};

// g6t931: a block asked for by size and alignment (passed by value in two registers) and the block it got (offset, size)
struct MemoryRequest {
    u32 m_Size;
    u32 m_Alignment;        // +0x04
};
struct MemoryBlock {
    u32 m_Offset;
    u32 m_Size;             // +0x04
};

} }

#endif
