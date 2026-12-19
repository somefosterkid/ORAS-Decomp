#ifndef INCLUDE_DLLBATTLE_BTLREC3C_H
#define INCLUDE_DLLBATTLE_BTLREC3C_H

#include "types.h"

// g6t1085: 0x3C-byte stack record: a small header followed by six 8-byte entries
struct BtlRecEnt {
    u8 m_a;
    u8 m_b;
    u8 unk_2[2];
    s32 m_c;
};

struct BtlRec3C {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    s32 m_4;
    u8 m_8;
    u8 unk_9[3];
    BtlRecEnt m_ent[6];
    s32 m_3c;
};

#endif
