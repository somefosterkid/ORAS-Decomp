#ifndef INCLUDE_GAME_UNK_GAMELOCKEDBYTE17788_H
#define INCLUDE_GAME_UNK_GAMELOCKEDBYTE17788_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// The part of the game data block at +0x17788: a byte guarded by its own mutex (names are guesses).
struct Unk_GameLockedByte17788 {
    u8 m_0[0x304];
    nn::nex::RecursiveMutex m_304;
    u8 m_310;
    s8 m_311;
};

#endif
