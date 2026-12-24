#ifndef INCLUDE_UNK_MAIN_PAIR371E20_H
#define INCLUDE_UNK_MAIN_PAIR371E20_H

#include "types.h"

// An element of 0xB8 bytes with an empty destructor of its own (code.bin:003A4738);
// its fields are not known yet.
struct Unk_main_Elem3A4738 {
    ~Unk_main_Elem3A4738();
    u8 unk_0[0xB8];
};

// Two of them: its destructor (code.bin:00371E20) is __aeabi_vec_dtor over the pair.
// DllHeading's parts own one through a pointer and delete it.
struct Unk_main_Pair371E20 {
    Unk_main_Pair371E20();   // code.bin:00138C78
    ~Unk_main_Pair371E20();
    Unk_main_Elem3A4738 m_items[2];
    u8 unk_170[0x64];        // allocated with 0x1d4 bytes
};

#endif
