#ifndef INCLUDE_DLLTOWNMAP_UNK_SPOT5EE4_H
#define INCLUDE_DLLTOWNMAP_UNK_SPOT5EE4_H

#include "types.h"
#include "Unk_PointList35F0C4.h"

// one of the list entries DllTownmap:0x00005EE4 searches by id
struct Unk_Spot5EE4 {
    Unk_PointSrc35F0C4 m_cells[20];
    u32 m_140;
    u8 unk_144[4];
    s32 m_148;
    s32 m_id;
    u8 m_150;
    u8 m_151;
    u8 m_152;
    u8 unk_153;
    u16 m_154;
    u16 m_156;
    u16 m_158;
    u8 unk_15a[2];
};

#endif
