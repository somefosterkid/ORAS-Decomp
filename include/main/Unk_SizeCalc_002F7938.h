#ifndef MAIN_UNK_SIZECALC_002F7938_H
#define MAIN_UNK_SIZECALC_002F7938_H
#include "types.h"
// layout read from code.bin 0x002F7938: running size, current alignment, largest alignment seen
struct Unk_SizeCalc_002F7938 {
    u32 m_Size;
    u32 m_Alignment;
    u32 m_MaxAlignment;

    __forceinline void SetAlignment(u32 alignment) {
        m_Alignment = alignment;
        m_MaxAlignment = m_MaxAlignment < alignment ? alignment : m_MaxAlignment;
    }
    __forceinline void Add(u32 size) {
        m_Size = ((m_Size + m_Alignment - 1) & ~(m_Alignment - 1)) + size;
    }
    __forceinline void Add(u32 size, u32 alignment) {
        u32 old = m_Alignment;
        SetAlignment(alignment);
        Add(size);
        SetAlignment(old);
    }
    __forceinline void AddArray(s32 count) {
        Add(0x14);
        if (count != 0) {
            Add(count * 4);
        }
    }
};
#endif
