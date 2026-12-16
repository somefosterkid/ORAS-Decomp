#ifndef HOIST_UNK_GFLNETPEERTABLE_H
#define HOIST_UNK_GFLNETPEERTABLE_H

#include "types.h"

struct Unk_GflnetPeerTable {
    u8 m_pad0[0x80];
    unsigned long long m_peers[16]; // +0x80
    u8 m_pad100[4];
    bool m_flag104;                 // +0x104
};

#endif
