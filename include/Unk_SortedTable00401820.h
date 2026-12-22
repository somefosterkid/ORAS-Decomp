#ifndef UNK_SORTEDTABLE00401820_H
#define UNK_SORTEDTABLE00401820_H

#include "types.h"
#include "Vec3.h"

// An id-sorted table of at most 5 entries (two vectors each).
struct Unk_SortedEntry00401820 {
    u32 id;
    Vec3 a;
    Vec3 b;
};

struct Unk_SortedTable00401820 {
    u8 m_00[4];
    Unk_SortedEntry00401820 m_04[5];
    u8 m_90;
};

#endif
