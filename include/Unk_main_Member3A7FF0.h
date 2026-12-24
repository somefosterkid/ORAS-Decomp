#ifndef UNK_MAIN_MEMBER3A7FF0_H
#define UNK_MAIN_MEMBER3A7FF0_H

#include "types.h"

// A member object whose out-of-line destructor does nothing (code.bin v1.4 0x003A7FF0, rev2 0x003A7D64: bx lr).
// Owner: DllUSGymWater +0x4c (DllBackGround's Unk_DllBackGround_OwnedB is the same callee). Layout unknown: the
// owner keeps its pad after it.
struct Unk_main_Member3A7FF0 {
    ~Unk_main_Member3A7FF0();
};

// The same destructor on 4-byte array elements (Unk_main_vtable_005E0EF0 +0x20c, seven of them).
struct Unk_main_Elem3A7FF0 {
    u32 m_v;
    ~Unk_main_Elem3A7FF0();
};

#endif
