#ifndef INCLUDE_DLLFIELD_GAMEEVENTCONTEXT_H
#define INCLUDE_DLLFIELD_GAMEEVENTCONTEXT_H

#include "types.h"

// context object passed to GameEvent update functions (only the seen member)
struct GameEventContext {
    u8 unk_0[0x1c];
    u8 **m_1c;  // +0x1c
    u8 unk_20[0x28];
    class FieldMgr48 *m_48;  // +0x48
};

#endif
