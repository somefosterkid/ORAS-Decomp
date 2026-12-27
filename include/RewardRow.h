#ifndef INCLUDE_REWARDROW_H
#define INCLUDE_REWARDROW_H

#include "types.h"

// The row of the "Reward" parts (app::nuts2::Reward DllNuts 0x0000E274, app::heading::Reward DllHeading 0x00014D98):
// what 0x00371EB4 takes, the name by its number. Member names are guesses.
struct RewardRowPair {
    u32 m_0;
    u32 m_4;
};
struct RewardRow {
    u8 m_0;     // the entry
    u8 m_1;     // number of its name
    u32 m_4;
    RewardRowPair m_8;
};

#endif
