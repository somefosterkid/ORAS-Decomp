#ifndef INCLUDE_GLOB_UNK_DATA_DLLBATTLE_000DC480_H
#define INCLUDE_GLOB_UNK_DATA_DLLBATTLE_000DC480_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_MsgTarget.h"

// One row of the message dispatch table at DllBattle:0x000DC480 (8 bytes each, 18 rows).
struct Unk_DllBattle_DispatchEntry {
    s32 m_0;  // the message id this row handles
    void (*m_4)(void *a0, u16 a1, const Unk_DllBattle_MsgTarget *a2);
};

extern Unk_DllBattle_DispatchEntry data_DllBattle_000DC480[18];

#endif
