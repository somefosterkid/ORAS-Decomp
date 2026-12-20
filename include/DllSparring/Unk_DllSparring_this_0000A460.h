// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSPARRING_THIS_0000A460_H
#define INCLUDE_UNK_DLLSPARRING_THIS_0000A460_H

#include "types.h"

// module DllSparring; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   0000A460 0000D744
class Unk_main_vtable_005DDC08;

// g6t1076: the +4 heap and +8 busy byte the game touches on the two owners (DllSparring:0xD744); names are guesses.
struct SparringBusyOwner {
    u8 unk_0[4];
    void *m_heap;  // +4
    u8 m_busy;     // +8
};

// g6t1076: a table entry of 8 bytes (key at +0, created object at +4).
struct SparringKeyEntry {
    Unk_main_vtable_005DDC08 *m_key;
    void *m_obj;
};

class Unk_DllSparring_this_0000A460 {
public:
    SparringBusyOwner *m_0;  // 2 fn
    SparringBusyOwner *m_4;  // 2 fn
    u32 m_8;  // 1 fn
    u32 m_C;  // 1 fn
    SparringKeyEntry *m_10;  // 2 fn
    u32 m_14;  // 2 fn
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation size unknown
#endif
