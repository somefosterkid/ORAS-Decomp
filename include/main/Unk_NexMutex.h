// g6t8243: the mutex of the NEX-like lock sets and its scoped lock. The game never tail-calls the unlock
// (0x0017EA10: callers end in "blne 0x0017EA10; pop"), so it is a header template like the other weak copies.
// Field names are guesses from the unlock code; 0x0017E9BC is the lock.
#ifndef INCLUDE_MAIN_UNK_NEXMUTEX_H
#define INCLUDE_MAIN_UNK_NEXMUTEX_H

#include "types.h"
#include "main/sub_main_0016035C.h"

struct Unk_NexMutex {
    u8 m_0[8];
    nn::nex::RecursiveMutex m_8;
    u8 m_14[0x14];
    s32 m_28;       // users mask
    u8 m_2c;        // kind: 1 guarded by the mask, 2 always
    u8 m_2d[3];
};

// the registry at 0x006124E0; the unlock reads m_4 and m_54
struct Unk_main_SlotTable;
struct Unk_NexHeap;

struct Unk_main_Registry {
    u8 m_0[4];
    u8 m_4;                  // nonzero: the heap needs no lock
    u8 m_5[0x14 - 5];
    u8 m_14;
    u8 m_15[0x54 - 0x15];
    s32 m_54;                // mask of the mutex users that may release
    void *(*m_58)(u32 size);  // +0x58, allocation hook
    u32 m_5c;                 // +0x5c, stored in front of each block
    u8 m_60[0x164 - 0x60];
    Unk_main_SlotTable *m_164;
    u8 m_168[0x1d0 - 0x168 - sizeof(Unk_main_SlotTable*) + 4];
    Unk_NexHeap* m_1d0;
    Unk_NexHeap* m_1d4;
};

extern Unk_main_Registry data_006124E0;

extern "C" void sub_main_0017E9BC(Unk_NexMutex *mutex);

template <class M> void sub_0017EA10(M *mutex);
template <class M> void sub_0017EA10(M *mutex)
{
    switch (mutex->m_2c) {
    case 1:
        if (mutex->m_28 == 0 || (mutex->m_28 & ~data_006124E0.m_54)) {
            return;
        }
    case 2:
        if (!data_006124E0.m_4) {
            sub_main_0016035C(&mutex->m_8);
        }
        break;
    }
}

class Unk_NexMutexLock {
public:
    Unk_NexMutexLock(Unk_NexMutex &mutex) : m_mutex(&mutex), m_locked(true) { sub_main_0017E9BC(m_mutex); }
    ~Unk_NexMutexLock() {
        if (m_locked) {
            sub_0017EA10(m_mutex);
        }
    }

private:
    Unk_NexMutex *m_mutex;
    bool m_locked;
};

#endif
