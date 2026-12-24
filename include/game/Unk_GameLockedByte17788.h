#ifndef INCLUDE_GAME_UNK_GAMELOCKEDBYTE17788_H
#define INCLUDE_GAME_UNK_GAMELOCKEDBYTE17788_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// holds the mutex for the lifetime of the object
struct Unk_ScopedLock17788 {
    nn::nex::RecursiveMutex *m_mutex;
    Unk_ScopedLock17788(nn::nex::RecursiveMutex *mutex) : m_mutex(mutex) { sub_00160294(mutex); }
    ~Unk_ScopedLock17788() { m_mutex->Unlock(); }
};

// The part of the game data block at +0x17788: a byte guarded by its own mutex (names are guesses).
struct Unk_GameLockedByte17788 {
    u8 m_0[0x304];
    nn::nex::RecursiveMutex m_304;
    u8 m_310;
    s8 m_311;
    // locked store of m_311 (inlined in 0x0045D640)
    void Set311(s8 v)
    {
        Unk_ScopedLock17788 lock(&m_304);
        m_311 = v;
    }
};

#endif
