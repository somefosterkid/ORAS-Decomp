#ifndef UNK_SHORTPAIRARRAY_H
#define UNK_SHORTPAIRARRAY_H

#include "types.h"
#include "HeapNew.h"

// 12-byte helper object built from the array's size, element count and a mode word (guess)
struct Unk_ShortPairHelper {
    Unk_ShortPairHelper(Unk_main_Heap* heap, u32 a, u32 b, u32 c, u32 d);
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_ShortPair {
    u16 m_a;
    u16 m_b;
};

// An array of count pairs of u16, optionally allocated and filled with 0xFFFF.
class Unk_ShortPairArray {
public:
    Unk_ShortPairArray(Unk_main_Heap* heap, u32 size, u32 count, u32 d, u32 mode, bool fill);

    u32 m_0;
    Unk_ShortPair* m_4;
    u32 m_8;
    Unk_ShortPairHelper* m_c;
    u32 m_10;
    u32 m_14;
};

#endif
