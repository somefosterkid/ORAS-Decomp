#ifndef INCLUDE_MAIN_UNK_SOUNDINSTANCEMANAGER_H
#define INCLUDE_MAIN_UNK_SOUNDINSTANCEMANAGER_H

#include "types.h"
#include "Unk_DListOwner.h"

// the manager a sound belongs to: its priority list and its free list (names are guesses)
struct Unk_SoundInstanceManager {
    u32 m_0;
    u32 m_4;
    Unk_DList m_priorityList;   // +0x8
    Unk_DNode m_priorityHead;   // +0xc
    Unk_DList m_freeList;       // +0x14
    Unk_DNode m_freeHead;       // +0x18
};

#endif
