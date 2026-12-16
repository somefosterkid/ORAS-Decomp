#ifndef HOIST_UNK_GFLNETLISTENERS24_H
#define HOIST_UNK_GFLNETLISTENERS24_H

#include "types.h"

struct Unk_GflnetListener24;

struct Unk_GflnetListeners24 {
    u8 m_pad0[0x24];
    Unk_GflnetListener24* m_listeners[4]; // +0x24
};

#endif
