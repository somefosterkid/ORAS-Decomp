//@flags: fpreg
#include "Unk_ShortPairArray.h"
#include "Unk_main_vtable_005DD23C.h"

// code.bin:0041FA24
//! 0x0041FA24 Unk_ShortPairArray::Unk_ShortPairArray
Unk_ShortPairArray::Unk_ShortPairArray(Unk_main_Heap* heap, u32 size, u32 count, u32 d, u32 mode, bool fill) {
    m_0 = mode;
    m_4 = 0;
    m_8 = count;
    m_14 = 0;
    m_10 = size;
    m_c = new (heap) Unk_ShortPairHelper(heap, size, d, count, m_0);
    if (fill) {
        m_4 = new (heap) Unk_ShortPair[count];
        for (u32 i = 0; i < count; i++) {
            m_4[i].m_a = 0xFFFF;
            m_4[i].m_b = 0xFFFF;
        }
    }
}
