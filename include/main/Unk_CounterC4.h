#ifndef UNK_COUNTERC4_H
#define UNK_COUNTERC4_H

#include "types.h"

struct Unk_CounterC4 {
    u8 m_pad00[0xc4];
    bool m_unkc4;
    u8 m_padc5[0xf];
    s32 m_unkd4;
};

#endif
