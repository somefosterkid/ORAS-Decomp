#ifndef UNK_DLLPOKE3SELECT_MODELS_00002FD0_H
#define UNK_DLLPOKE3SELECT_MODELS_00002FD0_H

#include "types.h"

// g6t1020: the model list DllPoke3Select:0x00002FD0 steps (state byte +0x14: 1 waits on sub_494(m_8), 2 updates every
// entry, then 3). Names are guesses from that one function.
struct Unk_DllPoke3Select_ModelEnt_00002FD0 {   // 0x18 bytes
    void *model;   // updated by sub_48C when set
    void *anim;    // else updated by sub_49C + sub_4A4
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};

struct Unk_DllPoke3Select_ModelCtx_00002FD0 {
    u8 m_0[0xc];
    u32 m_c;
    u32 m_10;
};

struct Unk_DllPoke3Select_Models_00002FD0 {
    u8 m_0[4];
    Unk_DllPoke3Select_ModelCtx_00002FD0 *ctx;
    void *m_8;
    Unk_DllPoke3Select_ModelEnt_00002FD0 *ents;
    u32 count;
    u8 state;
};

#endif
