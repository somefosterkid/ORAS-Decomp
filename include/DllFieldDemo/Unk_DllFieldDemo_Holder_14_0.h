// shared layout: what member +0x0 of Unk_DllFieldDemo_Holder_14 points to: every function that reaches it through that member (g6t1250 sharedobj)
#ifndef INCLUDE_UNK_DLLFIELDDEMO_HOLDER_14_0_H
#define INCLUDE_UNK_DLLFIELDDEMO_HOLDER_14_0_H

#include "types.h"
struct Unk_DllFieldDemo_Holder_14_0_14;

struct Unk_DllFieldDemo_Holder_14_0 {
    u8 pad_0[0x4];
    u32 m_4;  // +0x4, sharedobj
    u32 m_8;  // +0x8, sharedobj
    u8 pad_C[0x8];
    Unk_DllFieldDemo_Holder_14_0_14 *m_14;  // +0x14, sharedobj
    u8 pad_18[0x80];
    s32 m_98;  // +0x98, sharedobj
};

#endif
