#ifndef UNK_SMALL_HELPERS4_H
#define UNK_SMALL_HELPERS4_H
#include "types.h"

// Small helpers of the 0x0032BE08 chunk (fourth batch); layouts are guesses (only offsets are the game's).

struct Unk_Handle8 {
    u8 unk_0[8];
    void* m_8;
    void* m_c;
    u8 unk_10[4];
    s32 m_14;
};

struct Unk_Init4 {
    u8 unk_0[4];
    u32 m_4;
    u8 unk_8[4];
    u16 m_c;
    u16 m_e;
    u8 unk_10[2];
    u8 m_12;
    u8 m_13;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
};

struct Unk_Owner5Cb {
    u8 unk_0[0x2D];
    u8 m_2d;
    u8 unk_2E[0x2E];
    void* m_5c;
};
extern u32 data_005803FC;

struct Unk_Counter18 {
    u8 unk_0[0x18];
    s32 m_18;
};
struct Unk_Source14 {
    u8 unk_0[0x14];
    void* m_14;
};
#endif
