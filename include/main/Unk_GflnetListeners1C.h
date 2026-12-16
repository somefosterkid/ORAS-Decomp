#ifndef HOIST_UNK_GFLNETLISTENERS1C_H
#define HOIST_UNK_GFLNETLISTENERS1C_H

#include "types.h"

struct Unk_GflnetListener1C;

struct Unk_GflnetListeners1C {
    u8 m_pad0[0x1C];
    Unk_GflnetListener1C* m_listeners[4]; // +0x1C
};

#endif
