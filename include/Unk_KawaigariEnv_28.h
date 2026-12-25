// shared layout: what a member of Unk_KawaigariEnv points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_KAWAIGARIENV_28_H
#define INCLUDE_UNK_KAWAIGARIENV_28_H

#include "types.h"

struct Unk_ActorHandle;

struct Unk_KawaigariEnv_28 {
    u8 pad_0[0x18];
    Unk_ActorHandle *m_18;
    u8 pad_1c[8];
    u32 m_24;
};

#endif
