// g6t5004: the slot table DllSparring:00015354 releases from; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00015354_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00015354_H

#include "types.h"

// deleted through its own deleting destructor (vtable slot 1)
struct Unk_DllSparring_SlotObj {
    virtual ~Unk_DllSparring_SlotObj();
};

struct Unk_DllSparring_SlotPair {
    Unk_DllSparring_SlotObj *m_0;
    Unk_DllSparring_SlotObj *m_4;
};

struct Unk_DllSparring_Slot {
    s32 m_id;                     // -1 when free
    Unk_DllSparring_SlotObj *m_4;
    s32 m_count;
    Unk_DllSparring_SlotPair *m_pairs;
};

struct Unk_DllSparring_SlotTable {
    u8 unk_0[0xC];
    Unk_DllSparring_Slot *m_slots;  // +0xC
    s32 m_count;                    // +0x10
};

#endif
