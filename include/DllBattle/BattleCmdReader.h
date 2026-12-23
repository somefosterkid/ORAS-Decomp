#ifndef DLLBATTLE_BATTLECMDREADER_H
#define DLLBATTLE_BATTLECMDREADER_H
#include <string.h>
#include "types.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);

// A bounds-checked reader over a byte stream; class and field names are guesses.
struct BattleCmdReader {
    u32 m_size;
    u32 m_pos;
    u8 m_data[1];  // m_size bytes follow

    __forceinline u8 ReadByte() {
        if (!(m_pos < m_size)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        return m_data[m_pos++];
    }

    __forceinline void SkipU16() {
        if (!(m_pos < m_size - 1)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        m_pos += 2;
    }

    static __forceinline u32 Swap(u32 v) {
        return (v << 24) | ((v << 8) & 0x00FF0000) | ((v >> 8) & 0x0000FF00) | (v >> 24);
    }

    // big-endian u32
    __forceinline u32 ReadU32() {
        if (!(m_pos < m_size - 3)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u32 word;
        memcpy(&word, &m_data[m_pos], sizeof(word));
        u8 low = m_data[m_pos + 3];
        m_pos += 4;
        return (Swap(word) & 0xFFFFFF00) | low;
    }
};
#endif
