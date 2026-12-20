#ifndef UNK_DLLBATTLE_ACTORCMD_H
#define UNK_DLLBATTLE_ACTORCMD_H
#include "types.h"

// g6t999: the third argument of the actor-placing command handlers (sub_DllBattle_0008E0D8, sub_DllBattle_00091FE0):
// a byte range [m_4, m_8) whose length decides between placing at once and a timed move, the actor group m_c,
// and a value passed on to sub_DllBattle_0007466C (m_10). Names are guesses.
struct Unk_DllBattle_ActorCmd {
    u32 m_0;
    u8 *m_4;
    u8 *m_8;
    u32 m_c;
    s32 m_10;
};

#endif
