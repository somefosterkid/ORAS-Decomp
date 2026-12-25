#ifndef UNK_MAIN_NEXMEMBERS_H
#define UNK_MAIN_NEXMEMBERS_H

#include "types.h"

// members of the NEX classes known only by their destructor; the size is the distance to the next member

// A member with an out-of-line destructor (code.bin:00205E28), always the last one.
struct Unk_main_Member205E28 {
    ~Unk_main_Member205E28();
    u32 m_unk[1];
};

// An array of 8-byte records (first, last, end) freed by its destructor (code.bin:005755FC).
struct Unk_main_Member5755FC {
    ~Unk_main_Member5755FC();
    void *m_first;
    void *m_last;
    void *m_end;
};

#endif
