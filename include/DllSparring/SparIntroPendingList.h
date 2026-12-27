#ifndef INCLUDE_DLLSPARRING_SPARINTROPENDINGLIST_H
#define INCLUDE_DLLSPARRING_SPARINTROPENDINGLIST_H

#include "types.h"

struct Unk_SparringTable;

struct SparIntroPending {
    s32 id;
    u32 m_4;
};

struct SparIntroPendingList {
    SparIntroPending *items;
    Unk_SparringTable *m_actors;  // +0x4
    u32 m_8;
    s32 count;
};

#endif
