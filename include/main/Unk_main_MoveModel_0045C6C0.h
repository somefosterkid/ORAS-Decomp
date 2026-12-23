// The field model that code.bin 0x0045C6C0 saves into a Unk_MoveModelSaveEntry (only the members it reads).
#ifndef MAIN_UNK_MAIN_MOVEMODEL_0045C6C0_H
#define MAIN_UNK_MAIN_MOVEMODEL_0045C6C0_H
#include "main/Unk_MoveModelSaveEntry.h"

struct Unk_main_MoveModel_0045C6C0 {
    void *m_vptr;
    u32 m_4;
    u32 m_8;
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u16 m_12;
    u16 m_14;
    u16 m_16;
    u16 m_18;
    u16 m_1a;
    Unk_MapPosWords3 m_1c;
    Unk_MapPosWords3 m_28;
    u8 m_34[0x4c - 0x34];
    u16 m_4c;
    u16 m_4e;
    u16 m_50;
    u8 m_52[6];
    u8 m_58;
    u8 m_59;
    u16 m_5a;
    u16 m_5c;
    u16 m_5e;
    u16 m_60;
    u8 m_62[2];
    Unk_MapPosBlock2C m_64;
    u8 m_90[0xbc - 0x90];
    Unk_MapPosBlock2C m_bc;
    u8 m_e8[0x148 - 0xe8];
    u32 m_148;
    u8 m_14c[4];
    u8 m_150;
    u8 m_151;
    u8 m_152;
    u8 m_153[0x8cc - 0x153];
    Unk_MoveModelWords4 m_8cc;
    u8 m_8dc[0x8ec - 0x8dc];
    Unk_MoveModelTail m_8ec;
    u8 m_8fc[0x9a0 - 0x8fc];
    u8 m_9a0[0x4c];
};
#endif
