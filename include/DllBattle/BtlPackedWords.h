#ifndef INCLUDE_DLLBATTLE_BTLPACKEDWORDS_H
#define INCLUDE_DLLBATTLE_BTLPACKEDWORDS_H

#include "types.h"

// g6t1073: header word at the start of a battle message block (length in the middle field)
struct BtlMsgHdrBits {
    u32 m_lo : 13;
    u32 m_len : 10;
    u32 m_hi : 9;
};

// g6t1073: packed counter word at +0x437c of the battle main object (m_used is reduced by block lengths)
struct BtlUsedBits {
    u32 m_lo : 10;
    u32 m_used : 9;
    u32 m_hi : 13;
};

#endif
