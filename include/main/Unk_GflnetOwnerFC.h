#ifndef HOIST_UNK_GFLNETOWNERFC_H
#define HOIST_UNK_GFLNETOWNERFC_H

#include "types.h"

struct Unk_GflnetDeletable;

struct Unk_GflnetOwnerFC {
    u8 m_pad0[0xFC];
    Unk_GflnetDeletable* m_objFC;   // +0xFC
};

#endif
