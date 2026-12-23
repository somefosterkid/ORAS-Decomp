#ifndef HOIST_UNK_MOVEMODELSAVEENTRY_H
#define HOIST_UNK_MOVEMODELSAVEENTRY_H

#include "types.h"
#include "Unk_MapPosBlock2C.h"

struct Unk_MoveModelWords4 {
    u32 m_v[4];
};

struct Unk_MoveModelTail {
    Unk_MapPosWords3 m_0;
    u32 m_c;
};

// one saved field model; written by code.bin 0x0045C6C0
struct Unk_MoveModelSaveEntry {
    u32 m_0;   // bit 0: used
    u16 m_4;
    u16 m_6;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u16 m_12;
    Unk_MapPosWords3 m_14;
    Unk_MapPosWords3 m_20;
    u16 m_2c;
    u16 m_2e;
    u16 m_30;
    u8 m_32;
    u8 m_33;
    u16 m_34;
    u16 m_36;
    u16 m_38;
    u16 m_3a;
    Unk_MapPosBlock2C m_3c;
    Unk_MapPosBlock2C m_68;
    u32 m_94;
    u8 m_98;
    u8 m_99;
    u8 m_9a;
    u8 m_9b;
    u8 m_9c[0x4c];
    Unk_MoveModelWords4 m_e8;
    Unk_MoveModelTail m_f8;
};

#endif
