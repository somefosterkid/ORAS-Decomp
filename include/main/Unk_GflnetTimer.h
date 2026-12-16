#ifndef HOIST_UNK_GFLNETTIMER_H
#define HOIST_UNK_GFLNETTIMER_H

#include "types.h"

struct Unk_GflnetTimer {
    u8 m_pad0[8];
    unsigned long long m_startTick; // +0x08
    u8 m_pad10[5];
    bool m_flag15;                  // +0x15
};

#endif
