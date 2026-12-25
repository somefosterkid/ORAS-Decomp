#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASESTEPLIST_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASESTEPLIST_H
#include "types.h"

// names guessed; offsets are the game's
struct Unk_SBStep {
    s16 m_0;
    u8 m_2;
    u8 m_3;
};
struct Unk_SBStepOwner {
    u8 pad_0[0x68];
    Unk_SBStep m_68[0x21];
};
#endif
