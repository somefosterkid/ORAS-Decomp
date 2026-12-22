// A texture slot (guess): a loader handle and two objects it owns; destroyed by 004522C8, cleared by sub_004521C8.
#ifndef INCLUDE_UNK_SUB_004521C8_ARG0_H
#define INCLUDE_UNK_SUB_004521C8_ARG0_H

#include "types.h"

// type of the two owned objects, only known by the deleting destructor called through them
struct Unk_sub_004521C8_Owned {
    virtual ~Unk_sub_004521C8_Owned();
};

struct Unk_sub_004521C8_Arg0 {
    u32 m_0;
    void *m_4;
    u32 m_8;
    Unk_sub_004521C8_Owned *m_c;   // +0xc
    Unk_sub_004521C8_Owned *m_10;  // +0x10

    ~Unk_sub_004521C8_Arg0();
};

void *sub_004521C8(Unk_sub_004521C8_Arg0 *a0);

#endif
