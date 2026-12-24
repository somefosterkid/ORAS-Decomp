#ifndef DLLFIELD_FIELDENCOUNT_H
#define DLLFIELD_FIELDENCOUNT_H
#include "types.h"
// one source entry of an encounter table (form 31 = random / unused, 30 = the work's own form)
struct FieldEncEntry
{
    u16 m_species : 11;
    u16 m_form : 5;
    u8 m_min;
    u8 m_max;
};
// one generated slot
struct FieldEncSlot
{
    u16 m_00;
    u8 m_02[2];
    u8 m_04;
    u8 m_05;
    u8 m_06;
    u8 m_07;
    u8 m_08[8];
    u8 m_10;
    u8 m_11;
};
struct FieldEncWork
{
    FieldEncSlot m_00[6];
    s32 m_6c;
    s32 m_70;
    s32 m_74;
    u8 m_78[8];
    u8 m_80;
    u8 m_81;
    u8 m_82;
    u8 m_83[0x92 - 0x83];
    u8 m_92;
    u8 m_93;
    u8 m_94;
    u8 m_95[7];
    u8 m_9c;
    u8 m_9d[3];
    u32 m_a0;
};
struct FieldEncPickTable
{
    s32 (FieldEncWork::*m_00[7])();
};
struct FieldEncData
{
    u8 m_000[0x3f0];
    FieldEncPickTable m_3f0;
};
#endif
