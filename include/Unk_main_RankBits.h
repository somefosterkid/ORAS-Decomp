#ifndef UNK_MAIN_RANKBITS_H
#define UNK_MAIN_RANKBITS_H

#include "types.h"

// Six slots, each with a "used" bit and a 3-bit rank; the top three bits are a separate field
// (sub_00466480 writes them). The names and the meaning are guesses; the bit layout is the game's.
struct Unk_main_RankBits {
    u32 m_0;
    u32 m_used0 : 1;
    u32 m_used1 : 1;
    u32 m_used2 : 1;
    u32 m_used3 : 1;
    u32 m_used4 : 1;
    u32 m_used5 : 1;
    u32 m_rank0 : 3;
    u32 m_rank1 : 3;
    u32 m_rank2 : 3;
    u32 m_rank3 : 3;
    u32 m_rank4 : 3;
    u32 m_rank5 : 3;
    u32 m_pad : 5;
    u32 m_top : 3;

    void SwapRanks(u32 a, u32 b);   // code.bin:0x004666E8
};

#endif
