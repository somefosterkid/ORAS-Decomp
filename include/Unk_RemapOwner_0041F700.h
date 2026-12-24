// Owner of an id table with replacement ids (sub_main_0041F700 and 0041F7A8 look an id up, then pass it to the object at +0xC).
#ifndef INCLUDE_UNK_REMAPOWNER_0041F700_H
#define INCLUDE_UNK_REMAPOWNER_0041F700_H

#include "types.h"

struct Unk_RemapEntry {
    u16 m_0;
    u16 m_2;
};

struct Unk_RemapOwner {
    void *m_0;
    Unk_RemapEntry *m_4;
    u32 m_8;
    s32 m_c;
};

#endif
