#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_EXPREWARD_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_EXPREWARD_H

#include "types.h"

// The records of DllBattle 0x0006A73C (experience and effort values handed to one side). Names are guesses.

// one per party member
struct Unk_DllBattle_ExpReward {
    u32 m_0;        // experience
    u16 m_4;        // the six effort value gains, in the order of sub_DllBattle_00076B00's ids 0..4 (m_a is id 5)
    u16 m_6;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u8 m_10;        // picks message 0x2c over 0x2b
    u8 unk_11;
    u8 m_12;        // nonzero: added at once, else shown with a message per member
    u8 unk_13;
};

// written by sub_DllBattle_00078BD4 at a level up (at BtlSetup +0xdcc)
struct Unk_DllBattle_LevelUpInfo {
    u8 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u16 m_8;
    u16 m_a;
    u16 m_c;
};

#endif
