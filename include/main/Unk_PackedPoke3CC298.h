#ifndef HOIST_UNK_PACKEDPOKE3CC298_H
#define HOIST_UNK_PACKEDPOKE3CC298_H

#include "types.h"

struct Unk_PackedPoke3CC298 {
    u32 m_word00;            // +0x00
    u8 m_bits04_0 : 2;       // +0x04 bits 0..1
    u8 m_bit04_2 : 1;        // +0x04 bit 2
    u8 m_pad05;              // +0x05
    u16 m_half06;            // +0x06
    u16 m_half08;            // +0x08
    u16 m_half0A;            // +0x0A
    u8 m_byte0C;             // +0x0C
    u8 m_bit0D_0 : 1;        // +0x0D bit 0
    u8 m_bit0D_1 : 1;        // +0x0D bit 1
    u8 m_bit0D_2 : 1;        // +0x0D bit 2
    u8 m_bit0D_3 : 1;        // +0x0D bit 3
    u8 m_pad0E[2];           // +0x0E..+0x0F
    u32 m_word10;            // +0x10
    u8 m_byte14;             // +0x14
    u8 m_bit15_0 : 1;        // +0x15 bit 0
    u8 m_bits15_1 : 2;       // +0x15 bits 1..2
    u8 m_bits15_3 : 5;       // +0x15 bits 3..7
    u8 m_ev[6];              // +0x16..+0x1B
    u16 m_moves[4];          // +0x1C..+0x23
    u8 m_ppUps[4];           // +0x24..+0x27
    u8 m_iv[5];              // +0x28..+0x2C
    u8 m_iv5 : 5;            // +0x2D bits 0..4
    u8 m_bit2D_5 : 1;        // +0x2D bit 5
    u8 m_bit2D_6 : 1;        // +0x2D bit 6
    u8 m_byte2E;             // +0x2E
    u8 m_byte2F;             // +0x2F
    u8 m_byte30;             // +0x30
};

#endif
