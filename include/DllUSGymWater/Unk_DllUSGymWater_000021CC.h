#ifndef INCLUDE_DLLUSGYMWATER_UNK_DLLUSGYMWATER_000021CC_H
#define INCLUDE_DLLUSGYMWATER_UNK_DLLUSGYMWATER_000021CC_H
#include "types.h"

struct Unk_DllUSGymWater_000021CC_Area {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u32 pad_4;
    u32 m_8;
    void *m_C;
};

struct Unk_DllUSGymWater_000021CC_Cell {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllUSGymWater_000021CC_Save {
    u8 pad_0[0x13140];
    u8 m_13140[1];
};

struct Unk_DllUSGymWater_000021CC_Data {
    Unk_DllUSGymWater_000021CC_Save *m_0;
};

struct Unk_DllUSGymWater_000021CC_Game {
    u8 pad_0[0x1C];
    Unk_DllUSGymWater_000021CC_Data *m_1C;
};

struct Unk_DllUSGymWater_000021CC_Sys {
    u8 pad_0[0x60];
    Unk_DllUSGymWater_000021CC_Game *m_60;
};

struct Unk_DllUSGymWater_000021CC {
    u8 pad_0[8];
    Unk_DllUSGymWater_000021CC_Sys *m_8;
    u8 pad_C[0x70];
    u8 *m_7C;
};

extern "C" u16 *sub_DllUSGymWater_00000368(void *save, u16 flag);
extern "C" Unk_DllUSGymWater_000021CC_Cell data_DllUSGymWater_00003020[];
extern "C" Unk_DllUSGymWater_000021CC_Area *data_DllUSGymWater_00004B20[];
#endif
