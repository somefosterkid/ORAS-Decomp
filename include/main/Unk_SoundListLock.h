#ifndef INCLUDE_MAIN_UNK_SOUNDLISTLOCK_H
#define INCLUDE_MAIN_UNK_SOUNDLISTLOCK_H

#include "types.h"
#include "Unk_DListOwner.h"
#include "nn/os/CriticalSection.h"

// a list of sounds guarded by its own lock (0x00331960)
struct Unk_SoundListLock {
    u8 unk_0[0x1c4];
    nn::os::CriticalSection m_lock;  // +0x1c4
    Unk_DList m_list;                // +0x1d0
};

#endif
