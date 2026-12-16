#ifndef HOIST_UNK_GFLNETLISTENERS14_H
#define HOIST_UNK_GFLNETLISTENERS14_H

#include "types.h"

struct Unk_GflnetListener14;

struct Unk_GflnetListeners14 {
    u8 m_pad0[0x14];
    Unk_GflnetListener14* m_listeners[4]; // +0x14
};

#endif
