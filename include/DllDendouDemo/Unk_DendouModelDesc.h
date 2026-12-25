#ifndef UNK_DENDOUMODELDESC_H
#define UNK_DENDOUMODELDESC_H

#include "types.h"

// The request passed as the 5th argument of code.bin 0x0046CB34 (DllDendouDemo:0x000037A0). Names guessed.
struct Unk_DendouModelDesc {
    u32 m_00;
    u8 m_04;
    s32 m_08;
    u8 m_0C;
    u8 m_0D;
    u8 m_0E;
    u8 m_0F;
    u8 m_10;
    u8 m_11;
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    s32 m_20;
    u8 m_24;
    u32 m_28;
    u8 m_2C;
    u32 m_30;
    u32 m_34;
    u8 m_38;
};

#endif
