#ifndef UNK_TASKA_H
#define UNK_TASKA_H

#include "types.h"
#include "main/Unk_TaskB.h"

struct Unk_TaskA {
    u8 m_pad00[0x28];
    u32 m_unk28;
    u8 m_pad2c[0x28];
    bool m_unk54;
    u8 m_pad55[0x17];
    struct Unk_TaskB *m_unk6c;
};

#endif
