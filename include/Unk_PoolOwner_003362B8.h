#ifndef INCLUDE_UNK_POOLOWNER_003362B8_H
#define INCLUDE_UNK_POOLOWNER_003362B8_H

#include "types.h"

// a free list of released objects: the released block's first word links to the previous head
struct Unk_FreeList_001882A4 {
    void *m_head;
};

extern "C" void sub_main_001882A4(Unk_FreeList_001882A4 *list, void *block);

// the object returned to the pool (only the slot and the field used by 0x003362B8 are known)
struct Unk_PoolObj_003362B8 {
    virtual ~Unk_PoolObj_003362B8();
    u8 unk_4[0x128];
    u32 m_12c;
};

struct Unk_PoolOwner_003362B8 {
    u8 unk_0[8];
    Unk_FreeList_001882A4 m_8;
};

#endif
