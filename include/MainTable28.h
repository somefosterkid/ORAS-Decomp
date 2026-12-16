#ifndef MAIN_TABLE28_H
#define MAIN_TABLE28_H

#include "types.h"

struct MainVec3Out
{
    f32 m_00;
    f32 m_04;
    f32 m_08;
};

struct MainPosEntry
{
    u8 m_00[0x28];
    f32 m_28;
    f32 m_2c;
    f32 m_30;
};

struct MainPosTableSlot
{
    MainPosEntry* m_00;
    u32 m_04;
};

struct MainPosTable
{
    u8 m_00[0x1c];
    MainPosTableSlot* m_1c;
};

MainPosEntry* sub_main_004C8F34(MainPosEntry* e, u32 k);

#endif
