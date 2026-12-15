#ifndef UNK_TASKSINK_H
#define UNK_TASKSINK_H

#include "types.h"

// Guessed shapes: only the offsets are the game's.
struct Unk_TaskReq {
    u8 unk_0[0xc];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
};

struct Unk_TaskSink {
    u32 sub_0022488C(u32 a, u32 b);
    u32 sub_0022497C(Unk_TaskReq* req);
    u32 sub_002249CC(Unk_TaskReq* req);
};

#endif
