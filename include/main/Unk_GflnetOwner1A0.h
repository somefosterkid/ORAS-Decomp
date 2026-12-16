#ifndef HOIST_UNK_GFLNETOWNER1A0_H
#define HOIST_UNK_GFLNETOWNER1A0_H

#include "types.h"

struct Unk_GflnetDeletable;

struct Unk_GflnetOwner1A0 {
    u8 m_pad0[0x12C];
    Unk_GflnetDeletable* m_obj12C;  // +0x12C
    u8 m_pad130[0x70];
    Unk_GflnetDeletable* m_obj1A0;  // +0x1A0
};

#endif
