#ifndef UNK_PTRSPAN_0031E868_H
#define UNK_PTRSPAN_0031E868_H
#include "types.h"
// A caller-owned array of pointers: the storage and its element count. code.bin 0x0031E868 stores both
// and clears every element. Names are ours.
struct Unk_PtrSpan_0031E868 {
    void **m_elements;
    u32 m_count;
};
#endif
