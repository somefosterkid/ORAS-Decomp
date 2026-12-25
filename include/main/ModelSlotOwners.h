// The two objects every model and animation set-up call passes on by value.
#ifndef INCLUDE_MAIN_MODELSLOTOWNERS_H
#define INCLUDE_MAIN_MODELSLOTOWNERS_H

#include "types.h"
#include "HeapNew.h"

struct Unk_SBOwner0 {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_SBOwner1;

struct ModelSlotOwners {
    Unk_SBOwner0 *m_0;
    Unk_SBOwner1 *m_4;
};

#endif
