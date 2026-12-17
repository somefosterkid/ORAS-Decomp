#ifndef UNK_MAINSLOTMGR_H
#define UNK_MAINSLOTMGR_H
#include "types.h"

struct Unk_MainSlotRec { u8 m_00; u8 m_01[0xf]; };

// the slot manager at data_005F4F88.m_10->m_14
struct Unk_MainSlotMgr
{
    u8 m_00[4];
    u32 m_04;
    u32 m_08;
    Unk_MainSlotRec *m_0c;
    u32 m_10;
    s32 m_14;
};
#endif
