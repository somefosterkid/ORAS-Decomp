#ifndef UNK_WORDARRAY_00541294_H
#define UNK_WORDARRAY_00541294_H
#include "types.h"
#include "main/Unk_Allocator_00541294.h"
// Guessed: an allocator-first array of 4-byte words. The word layout matches the allocator-first move array
// in nw_ut_AllocMoveArray_g6t881.h (allocator, first, end, capacity in the low 30 bits, 2-bit kind in the top bits),
// but that header is incomplete and needs an include that is not present, so this class is kept separate. Names are ours.
class Unk_WordArray_00541294 {
public:
    Unk_Allocator_00541294 *m_0;  // +0x00 allocator that owns the storage
    u32 *m_4;                     // +0x04 first element
    u32 *m_8;                     // +0x08 one past the last element
    u32 m_c;                      // +0x0c capacity (low 30 bits), kind (top 2 bits)
};
#endif
